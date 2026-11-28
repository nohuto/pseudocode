/*
 * XREFs of NtfsDeleteEncryptionContext @ 0x140020E20
 * Callers:
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsDeleteScb @ 0x14017D800 (NtfsDeleteScb.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NtfsDeleteEncryptionContext(__int64 a1)
{
  __int64 result; // rax
  int v3; // esi
  void *v4; // rcx

  if ( *(_QWORD *)(a1 + 504) )
  {
    v3 = *(_DWORD *)(a1 + 200) >> 31;
    if ( qword_140099950 )
    {
      qword_140099950(a1 + 504, *(int *)(a1 + 200) < 0, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 96LL) + 224LL));
      _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 96LL) + 8784LL));
    }
    if ( (_BYTE)v3 )
      ClearFlagInterlocked((unsigned int *)(a1 + 200), 0x80000000);
    v4 = *(void **)(a1 + 504);
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0);
      result = 0LL;
      *(_QWORD *)(a1 + 504) = 0LL;
    }
    else
    {
      result = 0LL;
    }
    *(_DWORD *)(a1 + 516) = 0;
  }
  else
  {
    result = 0LL;
    *(_DWORD *)(a1 + 516) = 0;
  }
  return result;
}
