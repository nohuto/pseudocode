/*
 * XREFs of ?UT_FindTopLevelMenuIndex@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@I@Z
 * Callers:
 *     ?xxxTA_AccelerateMenu@@YAIQEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@IQEAPEAUHMENU__@@@Z
 *     xxxHiliteMenuItem
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?ItemContainingSubMenu@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@_K@Z
 *     MNLookUpItem
 */

__int64 __fastcall UT_FindTopLevelMenuIndex(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v9; // rdx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h]
  __int64 v14; // [rsp+50h] [rbp+10h] BYREF

  v3 = (unsigned int)a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v12, a2);
  v4 = v13;
  if ( !v13 )
  {
    v4 = *(_QWORD *)v12[0];
  }
  v5 = *(_QWORD **)(a1 + 16);
  v14 = v4;
  if ( !v5 )
  {
    v5 = **(_QWORD ***)a1;
  }
  v6 = MNLookUpItem(v5, (unsigned int)v3, 0, &v14);
  v13 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=(v12, v14);
  if ( !v6 || *(_QWORD *)(v6 + 16) )
  {
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v12, v7);
    return 0xFFFFFFFFLL;
  }
  v9 = v13;
  if ( !v13 )
  {
    if ( *(_QWORD *)v12[0] == **(_QWORD **)a1 )
    {
      goto LABEL_10;
    }
    v9 = v13;
LABEL_13:
    if ( !v9 )
    {
      v9 = *(_QWORD *)v12[0];
    }
    goto LABEL_15;
  }
  if ( v13 != *(_QWORD *)(a1 + 16) )
  {
    goto LABEL_13;
  }
LABEL_10:
  v9 = v3;
LABEL_15:
  v10 = ItemContainingSubMenu(a1, v9);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v12, v11);
  return v10;
}
