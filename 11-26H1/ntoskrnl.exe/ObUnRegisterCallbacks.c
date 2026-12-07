/*
 * XREFs of ObUnRegisterCallbacks
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExWaitForRundownProtectionRelease
 *     ObpLockObjectTypeExclusive
 *     ObpUnlockObjectType
 */

void __stdcall ObUnRegisterCallbacks(PVOID RegistrationHandle)
{
  unsigned int i; // esi
  unsigned __int64 v3; // rdi
  __int64 v4; // rcx
  char *v5; // rdx
  char **v6; // rax

  for ( i = 0; i < *((unsigned __int16 *)RegistrationHandle + 1); ++i )
  {
    v3 = (unsigned __int64)i << 6;
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)((char *)RegistrationHandle + v3 + 88));
    ObpLockObjectTypeExclusive(*(_QWORD *)((char *)RegistrationHandle + v3 + 64));
    v4 = *(_QWORD *)((char *)RegistrationHandle + v3 + 32);
    v5 = (char *)RegistrationHandle + v3 + 32;
    if ( *(char **)(v4 + 8) != v5 || (v6 = *(char ***)((char *)RegistrationHandle + v3 + 40), *v6 != v5) )
    {
      __fastfail(3u);
    }
    *v6 = (char *)v4;
    *(_QWORD *)(v4 + 8) = v6;
    ObpUnlockObjectType(*(_QWORD *)((char *)RegistrationHandle + v3 + 64));
  }
  ExFreePoolWithTag(RegistrationHandle, 'lFbO');
}
