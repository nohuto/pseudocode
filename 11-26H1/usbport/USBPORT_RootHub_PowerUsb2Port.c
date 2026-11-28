/*
 * XREFs of USBPORT_RootHub_PowerUsb2Port @ 0x18003B650
 * Callers:
 *     USBPORT_RootHub_PortRequest @ 0x18003B3A4 (USBPORT_RootHub_PortRequest.c)
 * Callees:
 *     USBPORT_RefRootHubPdo @ 0x180008910 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x180008A1C (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_GetRootHubPdoExt @ 0x180014F18 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_FindCompanionControllers @ 0x18003FEF8 (USBPORT_FindCompanionControllers.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_RootHub_PowerUsb2Port(__int64 a1, unsigned __int16 a2)
{
  ULONG_PTR v2; // r14
  unsigned __int16 v3; // bp
  __int64 v5; // r8
  unsigned __int16 v6; // r12
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned int *v9; // rbx
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // r13
  ULONG_PTR v17; // r15
  ULONG_PTR v19; // [rsp+70h] [rbp+8h]
  __int64 CompanionControllers; // [rsp+80h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 64);
  v3 = a2;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  USBPORT_GetRootHubPdoExt(a1);
  v5 = *(_QWORD *)(a1 + 64);
  v6 = 0;
  if ( *(_QWORD *)(v5 + 40) )
  {
    v7 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v5 + 40);
    v7 *= 32LL;
    *(_DWORD *)(v7 + v8) = 2003841074;
    *(_QWORD *)(v7 + v8 + 8) = 0LL;
    *(_QWORD *)(v7 + v8 + 16) = 0LL;
    *(_QWORD *)(v7 + v8 + 24) = 0LL;
  }
  CompanionControllers = USBPORT_FindCompanionControllers(a1, 0LL);
  v9 = (unsigned int *)CompanionControllers;
  v10 = 0;
  if ( CompanionControllers )
  {
    while ( v10 < *v9 )
    {
      v11 = *(_QWORD *)(a1 + 64);
      v12 = *(_QWORD *)&v9[2 * v10 + 2];
      if ( *(_QWORD *)(v11 + 40) )
      {
        v13 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
        v14 = *(_QWORD *)(v11 + 40);
        v13 *= 32LL;
        *(_DWORD *)(v13 + v14) = 1128494960;
        *(_QWORD *)(v13 + v14 + 8) = v12;
        *(_QWORD *)(v13 + v14 + 16) = 0LL;
        *(_QWORD *)(v13 + v14 + 24) = 0LL;
      }
      v19 = *(_QWORD *)(v12 + 64);
      USBPORT_AssertSig(v19, *(_DWORD *)v19, 0x4F444648u);
      v15 = USBPORT_RefRootHubPdo(v12, 0x10u);
      v16 = (_QWORD *)v15;
      if ( v15 )
      {
        v17 = *(_QWORD *)(v15 + 64);
        USBPORT_AssertSig(v17, *(_DWORD *)v17, 0x4F445052u);
        if ( *(_DWORD *)(v17 + 64) == 1 )
        {
          do
          {
            if ( v6 >= *(unsigned __int8 *)(*(_QWORD *)(v17 + 1064) + 2LL) )
              break;
            (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v19 + 1096) + 344LL))(*(_QWORD *)(v19 + 1088), ++v6);
          }
          while ( *(_DWORD *)(v17 + 64) == 1 );
          v9 = (unsigned int *)CompanionControllers;
        }
        USBPORT_DerefRootHubPdo(v12, v16, 16);
        v6 = 0;
      }
      ++v10;
    }
    v3 = a2;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v2 + 1096) + 344LL))(*(_QWORD *)(v2 + 1088), v3);
  if ( v9 )
    ExFreePoolWithTag(v9, 0x70627375u);
  return 0LL;
}
