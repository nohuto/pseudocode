/*
 * XREFs of xxxMNDoubleClick
 * Callers:
 *     xxxHandleMenuMessages
 *     xxxMenuWindowProc
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?xxxMNDismissWithNotify@@YAXPEAUtagMENUSTATE@@AEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@I_J@Z
 *     ?xxxMNDoScroll@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@IH@Z
 *     _GetMenuDefaultItem
 *     MNIspItemValid
 *     xxxInternalGetMessage
 */

__int64 __fastcall xxxMNDoubleClick(__int64 a1, HDC **a2, int a3)
{
  __int64 v4; // rbx
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rdx
  _QWORD *v9; // r10
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int MenuDefaultItem; // eax
  __int64 v14; // r10
  __int64 v15; // rcx
  __int64 v16; // r10
  unsigned __int64 v18; // [rsp+20h] [rbp-60h]
  unsigned __int64 v19; // [rsp+20h] [rbp-60h]
  __int64 v20[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+40h] [rbp-40h]
  struct tagMSG v22; // [rsp+48h] [rbp-38h] BYREF

  v4 = a3;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v20, (__int64)a2);
  LODWORD(v18) = 2;
  memset(&v22, 0, sizeof(v22));
  v6 = 1;
  if ( (unsigned int)xxxInternalGetMessage(&v22, 0LL, 0, 0, v18, 0) && (v22.message == 514 || v22.message == 162) )
  {
    LODWORD(v19) = 1;
    xxxInternalGetMessage(&v22, 0LL, v22.message, v22.message, v19, 0);
  }
  v7 = *((_QWORD *)**a2 + 5);
  v21 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=(v20, v7);
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v20)
    || (unsigned int)v4 >= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v20[0] + 40LL) + 44LL) )
  {
    xxxMNDoScroll(a2, *((_DWORD *)**a2 + 20), 0);
LABEL_19:
    v6 = 0;
    goto LABEL_20;
  }
  v9 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)v20[0] + 88LL) + 96 * v4);
  if ( (*(_DWORD *)(*v9 + 4LL) & 3) != 0 )
  {
    goto LABEL_19;
  }
  while ( 1 )
  {
    v10 = v9[2];
    if ( !v10 )
    {
      break;
    }
    v21 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v20, v10);
    v12 = v21;
    if ( !v21 )
    {
      v12 = *(_QWORD *)v20[0];
    }
    MenuDefaultItem = GetMenuDefaultItem(v12, v11);
    LODWORD(v4) = MenuDefaultItem;
    if ( MenuDefaultItem == -1 )
    {
      goto LABEL_19;
    }
    v9 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)v20[0] + 88LL) + 96LL * MenuDefaultItem);
  }
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v20) )
  {
    goto LABEL_19;
  }
  v15 = v21;
  if ( !v21 )
  {
    v15 = *(_QWORD *)v20[0];
  }
  if ( !MNIspItemValid(v15, v14) )
  {
    goto LABEL_19;
  }
  xxxMNDismissWithNotify(a1, (__int64)a2, v16, v4, 0LL);
LABEL_20:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v20, v8);
  return v6;
}
