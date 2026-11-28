/*
 * XREFs of CompareIDsImpl @ 0x18051BE10
 * Callers:
 *     ?CompareIDs@CAppsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18002DAA0 (-CompareIDs@CAppsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoUninitialize_0 @ 0x18013BC62 (CoUninitialize_0.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802811D8 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILCompareRelIDs @ 0x180517AC4 (ILCompareRelIDs.c)
 *     SHILCloneFirst @ 0x18051C21C (SHILCloneFirst.c)
 *     SHCoInitialize @ 0x18052A524 (SHCoInitialize.c)
 */

__int64 __fastcall CompareIDsImpl(
        __int64 a1,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned __int16 v4; // si
  unsigned int v8; // ebx
  ITEMIDLIST *v9; // r12
  __int64 v10; // rcx
  ITEMIDLIST *v11; // r8
  int v12; // eax
  ITEMIDLIST *v13; // r13
  __int64 v14; // rcx
  int v15; // eax
  int v16; // edi
  int v17; // eax
  ITEMIDLIST *v19; // [rsp+20h] [rbp-59h] BYREF
  __int64 v20; // [rsp+28h] [rbp-51h]
  __int64 v21; // [rsp+30h] [rbp-49h]
  ITEMIDLIST *v22; // [rsp+38h] [rbp-41h]
  VARIANTARG pvarg; // [rsp+40h] [rbp-39h] BYREF
  VARIANTARG var2; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v25[24]; // [rsp+70h] [rbp-9h] BYREF

  HIBYTE(v4) = 0;
  v21 = a2;
  v20 = a1;
  v8 = -2147024809;
  if ( a3 && a4 && *(_WORD *)a3 && *(_WORD *)a4 )
  {
    if ( a3 == a4 )
      return 0;
    v19 = 0LL;
    v9 = 0LL;
    if ( (unsigned int)ILIsChild(a3) )
    {
      v22 = v11;
    }
    else
    {
      v12 = SHILCloneFirst(v10, &v19);
      v9 = v19;
      v8 = v12;
      v22 = v19;
      if ( v12 < 0 )
        return v8;
    }
    v19 = 0LL;
    v13 = 0LL;
    if ( (unsigned int)ILIsChild(a4) )
    {
      v19 = (ITEMIDLIST *)a4;
    }
    else
    {
      v15 = SHILCloneFirst(v14, &v19);
      v13 = v19;
      v8 = v15;
      if ( v15 < 0 )
      {
LABEL_31:
        ILFree(v9);
        return v8;
      }
    }
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a1 + 152LL))(v20, (unsigned __int16)v21, v25);
    if ( (v8 & 0x80000000) == 0 )
    {
      v16 = 0;
      if ( (unsigned int)IsAppCompatModeEnabled(25LL) )
        v16 = SHCoInitialize();
      if ( (*(int (__fastcall **)(__int64, ITEMIDLIST *, _BYTE *, VARIANTARG *))(*(_QWORD *)v20 + 136LL))(
             v20,
             v22,
             v25,
             &pvarg) < 0 )
        VariantInit(&pvarg);
      if ( (*(int (__fastcall **)(__int64, ITEMIDLIST *, _BYTE *, VARIANTARG *))(*(_QWORD *)v20 + 136LL))(
             v20,
             v19,
             v25,
             &var2) < 0 )
        VariantInit(&var2);
      if ( (unsigned int)IsAppCompatModeEnabled(25LL) && !v16 )
        CoUninitialize_0();
      v17 = VariantCompare(&pvarg, &var2);
      if ( v17 )
      {
        if ( v17 >= 0 )
          LOBYTE(v4) = v17 > 0;
        else
          v4 = -1;
        v8 = v4;
      }
      else
      {
        v8 = ILCompareRelIDs(v20, (unsigned __int16 *)a3, (unsigned __int16 *)a4, v21);
      }
      VariantClear(&var2);
      VariantClear(&pvarg);
    }
    ILFree(v13);
    goto LABEL_31;
  }
  return v8;
}
