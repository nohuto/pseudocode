/*
 * XREFs of PfSnLogPageFaultCommon
 * Callers:
 *     MiCompleteRestrictedImageFault
 *     MiProtoFaultLog
 *     PfFileInfoNotify
 *     PfSnLogPageFault
 * Callees:
 *     PfSnGetFileInformation
 *     PfSnTraceGetLogEntry
 */

__int64 __fastcall PfSnLogPageFaultCommon(__int64 a1, _QWORD *a2, unsigned __int64 a3, unsigned __int64 a4, char a5)
{
  unsigned __int64 v8; // rdi
  int v9; // esi
  __int64 v10; // r14
  int v11; // ebp
  __int64 result; // rax
  unsigned __int64 *v13; // rcx
  __int64 *v14; // rcx
  unsigned __int64 *v15; // rcx
  __int64 *v16; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 *v17; // [rsp+68h] [rbp+20h] BYREF

  v16 = 0LL;
  PfSnGetFileInformation(a1, a2);
  if ( (*(_BYTE *)(a1 + 484) & 1) == 0 && *(_BYTE *)(*(_QWORD *)(a1 + 352) + 1210LL) == 2 )
  {
    _InterlockedOr16((volatile signed __int16 *)(a1 + 484), 1u);
  }
  if ( a4 >= 0x20000000000LL )
  {
    return 3221227780LL;
  }
  v8 = a4 >> 9;
  if ( (a5 & 1) != 0 )
  {
    v9 = 1;
    v10 = 1LL;
  }
  else if ( (a5 & 2) != 0 )
  {
    v9 = 3;
    v10 = 3LL;
  }
  else
  {
    v9 = 0;
    v10 = 0LL;
  }
  v11 = xmmword_140F14668;
  v17 = 0LL;
  if ( (_DWORD)xmmword_140F14668 != *(_DWORD *)(a1 + 404) && (int)PfSnTraceGetLogEntry(a1, 1u, &v17) >= 0 )
  {
    v15 = v17;
    *v17 = *v17 & 0xFFFFFFFFFFFFFFF0uLL | 2;
    *((_DWORD *)v15 + 2) = v11;
    *(_DWORD *)(a1 + 404) = v11;
    *(_QWORD *)(a1 + 408) = a1 + 416;
  }
  if ( v9 || (v14 = *(__int64 **)(a1 + 408), v16 = v14, (unsigned __int64)*v14 >> 4 != v8) || v14[1] != a3 )
  {
    result = PfSnTraceGetLogEntry(a1, 1u, &v16);
    if ( (int)result < 0 )
    {
      return result;
    }
    v13 = (unsigned __int64 *)v16;
    *v16 = (16 * v8) | *(_DWORD *)v16 & 0xF;
    v13[1] = a3;
    *v13 = v10 | *v13 & 0xFFFFFFFFFFFFFFF0uLL;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 332));
    if ( !v9 )
    {
      *(_QWORD *)(a1 + 408) = v13;
    }
  }
  return 0LL;
}
