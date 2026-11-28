/*
 * XREFs of StRtlFindMSFTIdentifier @ 0x14000F41C
 * Callers:
 *     ?PmIsSystemCriticalFlagNeeded@@YAEPEAU_DEVICE_EXTENSION@@PEAK1@Z @ 0x14000D9AC (-PmIsSystemCriticalFlagNeeded@@YAEPEAU_DEVICE_EXTENSION@@PEAK1@Z.c)
 *     ?PmAttributesPhase1@@YAJPEAU_DEVICE_EXTENSION@@PEAE@Z @ 0x14002863C (-PmAttributesPhase1@@YAJPEAU_DEVICE_EXTENSION@@PEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 */

__int64 __fastcall StRtlFindMSFTIdentifier(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  _QWORD Source2[2]; // [rsp+20h] [rbp-48h] BYREF

  v1 = a1 + 12;
  v2 = 0;
  strcpy((char *)Source2, "MSFT    ");
  if ( !*(_DWORD *)(a1 + 8) )
    return 0LL;
  while ( *(_DWORD *)v1 != 1
       || *(_DWORD *)(v1 + 4) != 1
       || *(_DWORD *)(v1 + 12)
       || *(_WORD *)(v1 + 8) != 24
       || RtlCompareMemory((const void *)(v1 + 16), Source2, 8uLL) != 8 )
  {
    ++v2;
    v1 += *(unsigned __int16 *)(v1 + 10);
    if ( v2 >= *(_DWORD *)(a1 + 8) )
      return 0LL;
  }
  return v1 + 16;
}
