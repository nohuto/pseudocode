/*
 * XREFs of IppEspProcessPacket @ 0x140026EE0
 * Callers:
 *     IppAddEspHeader @ 0x140026250 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x1400265D0 (IppReceiveEspNbl.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppEspProcessPacket(
        __int64 (__fastcall *a1)(__int64, PVOID, PVOID, _QWORD, _DWORD),
        __int64 a2,
        struct _NET_BUFFER *a3,
        ULONG a4,
        ULONG a5,
        _DWORD *a6)
{
  __int64 v9; // r10
  PMDL CurrentMdl; // rcx
  __int64 CurrentMdlOffset; // r15
  ULONG v13; // ebx
  int v14; // ebp
  ULONG v15; // ebx
  char *MappedSystemVa; // rax
  __int64 result; // rax
  ULONG v18; // ecx
  ULONG v19; // ebx
  PVOID DataBuffer; // rbp
  __int64 v22; // [rsp+38h] [rbp-80h] BYREF
  _OWORD Storage[2]; // [rsp+40h] [rbp-78h] BYREF

  v9 = a2;
  memset(Storage, 0, sizeof(Storage));
  while ( 1 )
  {
    if ( !a5 )
      return 0LL;
    CurrentMdl = a3->CurrentMdl;
    CurrentMdlOffset = a3->CurrentMdlOffset;
    v13 = CurrentMdl->ByteCount - CurrentMdlOffset;
    if ( v13 >= a5 )
      v13 = a5;
    v14 = v13 % a4;
    v15 = v13 - v13 % a4;
    if ( v15 )
      break;
LABEL_13:
    if ( v14 )
    {
      v22 = 0LL;
      v19 = a5;
      if ( a4 < a5 )
        v19 = a4;
      DataBuffer = NdisGetDataBuffer(a3, v19, Storage, 1u, 0);
      result = a1(a2, DataBuffer, DataBuffer, v19, *a6);
      if ( (int)result < 0 )
        return result;
      RtlCopyBufferToMdl(DataBuffer, a3->Link.Region, a3->CurrentMdlOffset, v19, &v22);
      NetioAdvanceNetBuffer(a3, v19);
      *a6 += v19;
      v9 = a2;
      a5 -= v19;
    }
  }
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    v9 = a2;
  }
  if ( MappedSystemVa )
  {
    result = a1(v9, &MappedSystemVa[CurrentMdlOffset], &MappedSystemVa[CurrentMdlOffset], v15, *a6);
    if ( (int)result < 0 )
      return result;
    v18 = v15 + a3->CurrentMdlOffset;
    if ( v18 >= *(_DWORD *)(a3->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(a3, v15, 0, 0LL);
    }
    else
    {
      a3->DataOffset += v15;
      a3->DataLength -= v15;
      a3->CurrentMdlOffset = v18;
    }
    *a6 += v15;
    v9 = a2;
    a5 -= v15;
    goto LABEL_13;
  }
  return 3221225626LL;
}
