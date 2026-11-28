/*
 * XREFs of FlpCloneMdl @ 0x1401B0FD8
 * Callers:
 *     FlpCloneNbl @ 0x1401B1188 (FlpCloneNbl.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall FlpCloneMdl(__int64 a1, unsigned int a2, int a3, _DWORD *a4)
{
  __int64 *v4; // rbx
  int v5; // esi
  int v7; // eax
  __int64 v8; // r12
  __int64 v10; // r15
  __int64 v11; // r13
  unsigned int v12; // ecx
  PMDL v13; // rax
  __int64 v14; // r8
  PMDL v15; // rbp
  char *MappedSystemVa; // rax
  bool v17; // sf
  unsigned int v18; // ebx
  _QWORD *i; // rdi
  ULONG BufferSize; // [rsp+70h] [rbp+8h] BYREF
  int v22; // [rsp+80h] [rbp+18h]
  __int64 v23; // [rsp+88h] [rbp+20h] BYREF

  v22 = a3;
  v4 = *(__int64 **)(a1 + 8);
  v5 = 0;
  *a4 = 0;
  v7 = a3;
  v8 = a2;
  while ( 1 )
  {
    if ( !v4 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 92LL) |= 0x200u;
      return 0;
    }
    v10 = *((unsigned int *)v4 + 10);
    v11 = *((unsigned int *)v4 + 6);
    v23 = 0LL;
    v12 = v10 + v11;
    if ( (int)v10 + (int)v11 < (unsigned int)v10
      || v12 + (unsigned int)v8 < v12
      || v12 + (_DWORD)v8 + v7 < v12 + (unsigned int)v8 )
    {
      *a4 = 14;
      v18 = -1073741811;
      goto LABEL_14;
    }
    BufferSize = v12 + v8 + v7;
    v13 = NetioAllocateMdl(&BufferSize);
    v15 = v13;
    if ( !v13 )
      break;
    if ( (v13->MdlFlags & 5) != 0 )
      MappedSystemVa = (char *)v13->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v13, 0, MmCached, 0LL, 0, 0x40000000u);
    RtlCopyMdlToBuffer(v4[4], v10, &MappedSystemVa[v10 + v8], v11, &v23);
    *(_DWORD *)(a1 + 136) |= 0x10000000u;
    *((_DWORD *)v4 + 10) = v10 + v8;
    ++v5;
    *((_DWORD *)v4 + 4) = v10 + v8;
    v7 = v22;
    v4[4] = (__int64)v15;
    *((_DWORD *)v4 + 6) = v11;
    v4[1] = (__int64)v15;
    v4 = (__int64 *)*v4;
  }
  v17 = byte_140236823 < 0;
  v18 = -1073741670;
  *a4 = 15;
  if ( v17 )
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, L"FLS MDL (FLNG)");
LABEL_14:
  for ( i = *(_QWORD **)(a1 + 8); i && v5; i = (_QWORD *)*i )
  {
    --v5;
    NetioFreeMdl(i[4]);
  }
  return v18;
}
