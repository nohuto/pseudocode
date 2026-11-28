/*
 * XREFs of ?TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z @ 0x180416990
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x18007D0E4 (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18007D4C4 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x180416F18 (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 *     ?_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z @ 0x180417E3C (-_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z.c)
 *     ?_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUTE@@PEAJPEAPEAU3@3@Z @ 0x180418584 (-_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUT.c)
 */

__int64 __fastcall CMergedFolder::TranslateIDs(
        CMergedFolder *this,
        int *a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        struct _ITEMIDLIST_ABSOLUTE **a6,
        int *a7,
        struct _ITEMIDLIST_ABSOLUTE **a8,
        struct _ITEMIDLIST_ABSOLUTE **a9)
{
  struct _ITEMIDLIST_ABSOLUTE **v12; // r15
  struct _ITEMIDLIST_ABSOLUTE **v13; // r13
  int *v14; // rbx
  struct _ITEMIDLIST_ABSOLUTE **v15; // rsi
  struct _ITEMIDLIST_ABSOLUTE **v16; // rbp
  const struct _ITEMID_CHILD *ID; // rax
  const struct _ITEMID_CHILD *v18; // rax
  struct CMergedFldrNamespace *v20; // rbx
  const ITEMIDLIST *v21; // rsi
  CMergedFolder *v22; // r14
  int IsChildIDInternal; // ebp
  int v24; // eax
  unsigned int v25; // edx
  int v26; // ecx
  int v27; // ebx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v33; // r8d
  struct CMergedFldrNamespace *v34; // rdx
  int *v35; // r12
  int *v36; // r8
  struct _ITEMIDLIST_ABSOLUTE **v37; // r9
  int v38; // eax
  struct CMergedFldrNamespace *v39; // rdx
  struct _ITEMIDLIST_ABSOLUTE **v40; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v41; // [rsp+28h] [rbp-80h]
  int v42; // [rsp+50h] [rbp-58h] BYREF
  int v43; // [rsp+54h] [rbp-54h]
  struct CMergedFldrNamespace *v44; // [rsp+58h] [rbp-50h]
  struct CMergedFldrNamespace *v45; // [rsp+60h] [rbp-48h]
  int v46; // [rsp+B8h] [rbp+10h] BYREF
  LPCITEMIDLIST pidl; // [rsp+C8h] [rbp+20h]

  pidl = a4;
  if ( !a2 )
    return 2147942487LL;
  v12 = a5;
  if ( !a5 )
    return 2147942487LL;
  v13 = a6;
  if ( !a6 )
    return 2147942487LL;
  v14 = a7;
  if ( !a7 )
    return 2147942487LL;
  v15 = a8;
  if ( !a8 )
    return 2147942487LL;
  v16 = a9;
  if ( !a9 )
    return 2147942487LL;
  ID = (const struct _ITEMID_CHILD *)ILFindLastID(a3);
  if ( (int)CMergedFolder::_IsWrap(ID) >= 0 )
    return 2147942487LL;
  v18 = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
  if ( (int)CMergedFolder::_IsWrap(v18) >= 0 )
    return 2147942487LL;
  if ( !*((_QWORD *)this + 6) )
    return 2147500037LL;
  if ( *a2 != 0x8000 && *a2 != 0x4000000 && *a2 != 0x8000000 )
  {
    *v14 = -1;
    *v15 = 0LL;
    v20 = 0LL;
    v21 = pidl;
    v22 = (CMergedFolder *)((char *)this - 48);
    *v16 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0;
    v42 = 0;
    *v12 = (struct _ITEMIDLIST_ABSOLUTE *)a3;
    *v13 = (struct _ITEMIDLIST_ABSOLUTE *)v21;
    IsChildIDInternal = CMergedFolder::_IsChildIDInternal(v22, a3, 0, &v46);
    if ( IsChildIDInternal )
    {
      v20 = CMergedFolder::_Namespace(v22, v46);
      v44 = v20;
    }
    v24 = CMergedFolder::_IsChildIDInternal(v22, v21, 0, &v42);
    v43 = v24;
    if ( v24 )
    {
      v45 = CMergedFolder::_Namespace(v22, v42);
      v24 = v43;
    }
    if ( !IsChildIDInternal )
    {
      v25 = -2147467259;
      if ( !v24 )
        return v25;
    }
    v26 = *a2;
    v25 = 0;
    if ( *a2 > 32 )
    {
      if ( v26 != 64 && v26 != 4096 && v26 != 0x2000 )
      {
        if ( v26 != 0x20000 )
          return v25;
        v27 = 1;
        goto LABEL_39;
      }
    }
    else if ( v26 != 32 )
    {
      v27 = 0;
      v28 = v26 - 1;
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( v29 )
        {
          v30 = v29 - 2;
          if ( !v30 )
            goto LABEL_28;
          v31 = v30 - 4;
          if ( v31 )
          {
            if ( v31 != 8 )
              return v25;
            v27 = 1;
LABEL_28:
            if ( IsChildIDInternal )
              return (unsigned int)CMergedFolder::_TransformSingleNotify(
                                     v22,
                                     v44,
                                     v46,
                                     v27,
                                     0,
                                     (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                                     a2,
                                     v12,
                                     v13);
            return v25;
          }
          v27 = 1;
        }
        if ( !IsChildIDInternal )
          return v25;
        return (unsigned int)CMergedFolder::_TransformSingleNotify(
                               v22,
                               v44,
                               v46,
                               v27,
                               1,
                               (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                               a2,
                               v12,
                               v13);
      }
LABEL_39:
      if ( IsChildIDInternal )
      {
        v33 = v46;
        v34 = v44;
        *a2 = v27 != 0 ? 16 : 4;
        v25 = CMergedFolder::_TransformSingleNotify(
                v22,
                v34,
                v33,
                v27,
                0,
                (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                a2,
                v12,
                v13);
        if ( (v25 & 0x80000000) != 0 )
          return v25;
        v35 = a7;
        v12 = a8;
        v36 = a7;
        v37 = a9;
      }
      else
      {
        v35 = a7;
        v37 = v13;
        v36 = a2;
      }
      v38 = v43;
      if ( v43 )
      {
        v39 = v45;
        v41 = (struct _ITEMIDLIST_ABSOLUTE *)pidl;
        *v36 = v27 != 0 ? 8 : 2;
        v25 = CMergedFolder::_TransformSingleNotify(v22, v39, v42, v27, 1, v41, v36, v12, v37);
        if ( (v25 & 0x80000000) != 0 )
          return v25;
        v38 = v43;
      }
      if ( IsChildIDInternal && v38 && (*a2 == 16 || *a2 == 4) && (*v35 == 8 || *v35 == 2) )
      {
        v40 = a8;
        *a2 = v27 != 0 ? 0x20000 : 1;
        *v35 = -1;
        *v13 = *v40;
        *v40 = 0LL;
      }
      return v25;
    }
    if ( !IsChildIDInternal )
      return v25;
    v46 = 0;
    return (unsigned int)CMergedFolder::_AbsPidlToAbsWrap(
                           v22,
                           v20,
                           (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                           0,
                           0,
                           &v46,
                           v12);
  }
  return 0LL;
}
