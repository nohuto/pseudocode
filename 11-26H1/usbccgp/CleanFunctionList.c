/*
 * XREFs of CleanFunctionList @ 0x14000DEA4
 * Callers:
 *     ParseUSBInterfaceAssociationDescriptors @ 0x140011834 (ParseUSBInterfaceAssociationDescriptors.c)
 *     ProcessCallbackData @ 0x14002364C (ProcessCallbackData.c)
 *     LegacyGroupInterfaces @ 0x14002945C (LegacyGroupInterfaces.c)
 *     FreeParentFDOResources @ 0x140029A28 (FreeParentFDOResources.c)
 * Callees:
 *     <none>
 */

void __fastcall CleanFunctionList(char *P, unsigned int a2)
{
  char *v3; // rbx
  __int64 v4; // rsi
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  if ( P )
  {
    if ( a2 )
    {
      v3 = P + 48;
      v4 = a2;
      do
      {
        v5 = (void *)*((_QWORD *)v3 - 5);
        if ( v5 )
          ExFreePoolWithTag(v5, 0x43627355u);
        if ( *(_QWORD *)v3 )
          ExFreePoolWithTag(*(PVOID *)v3, 0);
        v6 = (void *)*((_QWORD *)v3 - 2);
        if ( v6 )
          ExFreePoolWithTag(v6, 0);
        v7 = (void *)*((_QWORD *)v3 + 2);
        if ( v7 )
          ExFreePoolWithTag(v7, 0);
        v3 += 88;
        --v4;
      }
      while ( v4 );
    }
    ExFreePoolWithTag(P, 0x43627355u);
  }
}
