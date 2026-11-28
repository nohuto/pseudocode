/*
 * XREFs of ?_GetExecute@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180005160
 * Callers:
 *     ?QueryObject@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180005270 (-QueryObject@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IInitializeCommand_InitializeWithAssocElement @ 0x180003BE4 (IInitializeCommand_InitializeWithAssocElement.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocShellVerbElement::_GetExecute(CAssocShellVerbElement *this, const struct _GUID *a2, void **a3)
{
  int Instance; // ebp
  char *v7; // rbp
  char *v8; // r8
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_ExecuteAssociation,
               0LL,
               &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
               (void **)SecuritySet);
  if ( Instance >= 0 )
  {
    if ( this )
      v7 = (char *)this + 8;
    else
      v7 = 0LL;
    Instance = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)SecuritySet + 24LL))(*(_QWORD *)SecuritySet, v7);
    if ( Instance >= 0 )
    {
      if ( this )
        v8 = (char *)this + 8;
      else
        v8 = 0LL;
      Instance = IInitializeCommand_InitializeWithAssocElement(*(__int64 *)SecuritySet, (__int64)this + 48, (__int64)v8);
      if ( Instance >= 0 )
        Instance = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))SecuritySet)(
                     *(_QWORD *)SecuritySet,
                     a2,
                     a3);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
