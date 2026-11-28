/*
 * XREFs of AddUserToWinsta @ 0x14003BC20
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A490 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z @ 0x140083880 (-CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z.c)
 * Callees:
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x1400082F8 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     DuplicateSID @ 0x14003BDC0 (DuplicateSID.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

__int64 __fastcall AddUserToWinsta(HWINSTA hObj, const void **a2, PSID SourceSid, PSID a4)
{
  const void *v7; // r14
  unsigned int v8; // esi
  void *v9; // r15
  unsigned int v10; // ebx
  void *v11; // r12
  void *v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  _QWORD *v18; // rcx
  void *v20; // [rsp+28h] [rbp-40h] BYREF
  void *v21; // [rsp+30h] [rbp-38h] BYREF
  void *v22; // [rsp+38h] [rbp-30h]

  v20 = 0LL;
  v7 = 0LL;
  v22 = 0LL;
  v8 = 0;
  v9 = (void *)DuplicateSID(SourceSid);
  v21 = v9;
  if ( !v9 )
    goto LABEL_2;
  v8 = 1;
  v11 = (void *)DuplicateSID(a4);
  v20 = v11;
  if ( !v11 )
    goto LABEL_2;
  v8 = 2;
  if ( (unsigned int)(*((_DWORD *)a2 + 1) + 3) > *(_DWORD *)a2 )
  {
    v12 = WLAlloc(32LL * *(unsigned int *)a2);
    v7 = v12;
    v22 = v12;
    if ( v12 )
    {
      memcpy_0(v12, a2[2], 16LL * *((unsigned int *)a2 + 1));
      UHHeapFree((void **)a2 + 2);
      a2[2] = v7;
      *(_DWORD *)a2 *= 2;
      goto LABEL_7;
    }
LABEL_2:
    v10 = 14;
    goto LABEL_8;
  }
LABEL_7:
  v13 = 2LL * *((unsigned int *)a2 + 1);
  v14 = a2[2];
  ++*((_DWORD *)a2 + 1);
  v14[v13] = v9;
  LODWORD(v14[v13 + 1]) = 983935;
  BYTE4(v14[v13 + 1]) = 4;
  v15 = 2LL * *((unsigned int *)a2 + 1);
  v16 = a2[2];
  ++*((_DWORD *)a2 + 1);
  v16[v15] = v9;
  LODWORD(v16[v15 + 1]) = -268435456;
  BYTE4(v16[v15 + 1]) = 11;
  v17 = 2LL * *((unsigned int *)a2 + 1);
  v18 = a2[2];
  ++*((_DWORD *)a2 + 1);
  v18[v17] = v11;
  LODWORD(v18[v17 + 1]) = 36;
  BYTE4(v18[v17 + 1]) = 4;
  v10 = AceListSetWinstaSecurity(hObj, a2, 1);
LABEL_8:
  if ( v10 )
  {
    if ( v8 >= 2 )
      UHHeapFree(&v20);
    if ( v8 )
      UHHeapFree(&v21);
    if ( v7 )
      *((_DWORD *)a2 + 1) -= 3;
  }
  return v10;
}
