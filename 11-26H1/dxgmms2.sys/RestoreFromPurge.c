/*
 * XREFs of RestoreFromPurge
 * Callers:
 *     ?RestoreFromPurge@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall RestoreFromPurge(__int64 a1)
{
  unsigned __int16 i; // bx
  __int64 v3; // rcx
  __int64 result; // rax

  for ( i = 0; (unsigned int)i < *(_DWORD *)(a1 + 148); result = i )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 1768) + 8LL * i);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 128LL))(v3);
    ++i;
  }
  return result;
}
