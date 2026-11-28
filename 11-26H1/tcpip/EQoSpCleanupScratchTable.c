/*
 * XREFs of EQoSpCleanupScratchTable @ 0x14025A3B0
 * Callers:
 *     EQoSpBuildFinalTables @ 0x14025D370 (EQoSpBuildFinalTables.c)
 *     EQoSProcessQoSPolicies @ 0x140266498 (EQoSProcessQoSPolicies.c)
 * Callees:
 *     EQoSDereferenceAppName @ 0x140152A50 (EQoSDereferenceAppName.c)
 *     EQoSDissociateQoSProfile @ 0x140185200 (EQoSDissociateQoSProfile.c)
 *     EQoSpCleanupUrlScratch @ 0x14025A4C0 (EQoSpCleanupUrlScratch.c)
 */

void __fastcall EQoSpCleanupScratchTable(_QWORD **a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  _QWORD **v4; // r14
  _QWORD *v5; // rsi
  _QWORD *v6; // rax
  volatile signed __int32 *v7; // rcx
  _QWORD *v8; // rcx
  void *v9; // rcx
  _QWORD **v10; // rbx
  _QWORD *v11; // rcx
  _QWORD *v12; // rax

  while ( 1 )
  {
    v2 = *a1;
    if ( *a1 == a1 )
      break;
    if ( (_QWORD **)v2[1] != a1 || (v3 = (_QWORD *)*v2, *(_QWORD **)(*v2 + 8LL) != v2) )
LABEL_21:
      __fastfail(3u);
    *a1 = v3;
    v4 = (_QWORD **)(v2 + 5);
    v3[1] = a1;
    while ( 1 )
    {
      v5 = *v4;
      if ( *v4 == v4 )
        break;
      if ( (_QWORD **)v5[1] != v4 )
        goto LABEL_21;
      v6 = (_QWORD *)*v5;
      if ( *(_QWORD **)(*v5 + 8LL) != v5 )
        goto LABEL_21;
      *v4 = v6;
      v6[1] = v4;
      v7 = (volatile signed __int32 *)v5[18];
      if ( v7 )
        EQoSDereferenceAppName(v7);
      v8 = (_QWORD *)v5[19];
      if ( v8 )
        EQoSDissociateQoSProfile(v8);
      ExFreePoolWithTag(v5, 0x73505145u);
    }
    v9 = (void *)v2[2];
    if ( v9 )
      ExFreePoolWithTag(v9, 0x78535145u);
    ExFreePoolWithTag(v2, 0x73505145u);
  }
  v10 = a1 + 3;
  while ( 1 )
  {
    v11 = *v10;
    if ( *v10 == v10 )
      break;
    if ( (_QWORD **)v11[1] != v10 )
      goto LABEL_21;
    v12 = (_QWORD *)*v11;
    if ( *(_QWORD **)(*v11 + 8LL) != v11 )
      goto LABEL_21;
    *v10 = v12;
    v12[1] = v10;
    EQoSpCleanupUrlScratch(v11);
  }
}
