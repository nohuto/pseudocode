/*
 * XREFs of xxxMNCanClose
 * Callers:
 *     ?xxxCommonGetTitleBarInfo@@YAXPEAUtagWND@@PEAUtagTITLEBARINFO@@@Z
 *     ?xxxDCECalcCaptionButton@@YAXPEAUtagWND@@HPEAG@Z
 *     xxxCalcCaptionButton
 *     xxxDrawCaptionBar
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??B?$SmartObjStackRef@UtagMENU@@@@QEBA_NXZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MNLookUpItem
 *     xxxGetSysMenuPtr
 */

__int64 __fastcall xxxMNCanClose(_QWORD *a1, __int64 a2)
{
  char v3; // di
  __int64 v4; // rdx
  __int64 SysMenuPtr; // rax
  unsigned int v6; // ebx
  __int64 v7; // rsi
  __int64 v8; // rdi
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdi
  char v11; // si
  _QWORD *v12; // rcx
  __int64 v13; // rax
  _QWORD *v15; // rcx
  _QWORD *v16; // rcx
  __int64 v17[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD *v18; // [rsp+30h] [rbp-20h]
  __int64 *v19; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v20[2]; // [rsp+40h] [rbp-10h] BYREF

  v3 = 0;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v17, a2);
  v4 = *(_QWORD *)(a1[17] + 8LL);
  if ( (*(_BYTE *)(v4 + 9) & 2) != 0 )
  {
    goto LABEL_29;
  }
  SysMenuPtr = xxxGetSysMenuPtr(a1, v4);
  v6 = 1;
  v18 = 0LL;
  v7 = SysMenuPtr;
  if ( SysMenuPtr == *(_QWORD *)v17[0]
    || ((SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v17), !v7)
      ? (v17[0] = gSmartObjNullRef)
      : (v17[0] = *(_QWORD *)(v7 + 152), ++*(_DWORD *)(v17[0] + 8)),
        !v18) )
  {
    if ( !*(_QWORD *)v17[0] )
    {
      goto LABEL_22;
    }
  }
  v8 = *(_QWORD *)v17[0];
  v9 = PtiCurrent();
  v19 = (__int64 *)gSmartObjNullRef;
  if ( v8 )
  {
    v19 = *(__int64 **)(v8 + 152);
    ++*(_DWORD *)(*(_QWORD *)(v8 + 152) + 8LL);
  }
  v20[0] = *((_QWORD *)v9 + 216);
  *((_QWORD *)v9 + 216) = v20;
  v20[1] = v18;
  v10 = *v19;
  if ( *v19 != *(_QWORD *)v17[0] )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v17);
    if ( v10 )
    {
      v17[0] = *(_QWORD *)(v10 + 152);
      ++*(_DWORD *)(v17[0] + 8);
    }
    else
    {
      v17[0] = gSmartObjNullRef;
    }
  }
  v3 = 1;
  if ( SmartObjStackRef<tagMENU>::operator bool((__int64)v17) )
  {
    v11 = 0;
  }
  else
  {
LABEL_22:
    v11 = 1;
  }
  if ( (v3 & 1) != 0 )
  {
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v19, v4);
  }
  if ( v11 )
  {
    goto LABEL_29;
  }
  v12 = v18;
  if ( !v18 )
  {
    v12 = *(_QWORD **)v17[0];
  }
  v13 = MNLookUpItem(v12, 61536LL, 0, 0LL);
  if ( !v13 )
  {
    v15 = v18;
    if ( !v18 )
    {
      v15 = *(_QWORD **)v17[0];
    }
    v13 = MNLookUpItem(v15, 32864LL, 0, 0LL);
    if ( !v13 )
    {
      v16 = v18;
      if ( !v18 )
      {
        v16 = *(_QWORD **)v17[0];
      }
      v13 = MNLookUpItem(v16, 49264LL, 0, 0LL);
      if ( !v13 )
      {
        goto LABEL_29;
      }
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)v13 + 4LL) & 3) != 0 )
  {
LABEL_29:
    v6 = 0;
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v17, v4);
  return v6;
}
