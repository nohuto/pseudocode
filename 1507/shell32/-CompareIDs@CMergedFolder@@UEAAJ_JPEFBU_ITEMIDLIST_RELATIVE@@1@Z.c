/*
 * XREFs of ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802C10F0
 * Callers:
 *     ?CompareIDs@CMergedFolder@@WBA@EAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180169A00 (-CompareIDs@CMergedFolder@@WBA@EAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ILCloneFirst @ 0x1800AD290 (ILCloneFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x1802C4F40 (-_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z.c)
 *     ?_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z @ 0x1802C6438 (-_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802C6BF8 (-_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILCompareRelIDs @ 0x1804EDE20 (ILCompareRelIDs.c)
 */

__int64 __fastcall CMergedFolder::CompareIDs(
        CMergedFolder *this,
        __int64 a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4)
{
  unsigned int v8; // ebx
  const struct _ITEMID_CHILD *v9; // rsi
  const struct _ITEMID_CHILD *v10; // rax
  const struct _ITEMID_CHILD *v11; // rdi
  CMergedFolder *v12; // rcx
  CMergedFolder *v13; // rcx
  unsigned int SourceCount; // r8d
  unsigned int v15; // eax
  char *v16; // r14
  __int64 v17; // rax
  unsigned __int16 v18; // ax
  __int64 v19; // rax
  int v21; // [rsp+20h] [rbp-38h] BYREF
  int v22; // [rsp+24h] [rbp-34h] BYREF
  GUID Buf2; // [rsp+28h] [rbp-30h] BYREF
  GUID Buf1; // [rsp+38h] [rbp-20h] BYREF

  v8 = -2147467259;
  v9 = (const struct _ITEMID_CHILD *)ILCloneFirst(a3);
  v10 = (const struct _ITEMID_CHILD *)ILCloneFirst(a4);
  v11 = v10;
  if ( v9 )
  {
    if ( v10 )
    {
      v8 = CMergedFolder::_CompareSingleLevelIDs(this, a2, v9, v10);
      if ( !v8 )
      {
        v8 = ILCompareRelIDs(this, a3, a4, a2);
        if ( !v8
          && !(unsigned int)CMergedFolder::_IsSimple(v12, (const struct _ITEMIDLIST_RELATIVE *)a3)
          && !(unsigned int)CMergedFolder::_IsSimple(v13, (const struct _ITEMIDLIST_RELATIVE *)a4) )
        {
          if ( a3 )
            SourceCount = CMergedFolder::_GetSourceCount(v9);
          else
            SourceCount = 0;
          if ( a4 )
            v15 = CMergedFolder::_GetSourceCount(v11);
          else
            v15 = 0;
          if ( SourceCount == 1 && v15 == 1 )
          {
            v16 = (char *)this + 16;
            v17 = *((_QWORD *)this + 2);
            Buf1 = GUID_NULL;
            Buf2 = GUID_NULL;
            (*(void (__fastcall **)(char *, const struct _ITEMID_CHILD *, GUID *))(v17 + 112))(
              (char *)this + 16,
              v9,
              &Buf1);
            (*(void (__fastcall **)(char *, const struct _ITEMID_CHILD *, GUID *))(*((_QWORD *)this + 2) + 112LL))(
              (char *)this + 16,
              v11,
              &Buf2);
            v18 = memcmp_0(&Buf1, &Buf2, 0x10uLL);
            v8 = v18;
            if ( !v18 )
            {
              v19 = *(_QWORD *)v16;
              v21 &= v8;
              v22 &= v8;
              (*(void (__fastcall **)(char *, const struct _ITEMID_CHILD *, int *))(v19 + 152))(
                (char *)this + 16,
                v9,
                &v21);
              (*(void (__fastcall **)(char *, const struct _ITEMID_CHILD *, int *))(*(_QWORD *)v16 + 152LL))(
                (char *)this + 16,
                v11,
                &v22);
              v8 = (unsigned __int16)(v22 - v21);
            }
          }
        }
      }
    }
  }
  CoTaskMemFree(v9);
  CoTaskMemFree(v11);
  return v8;
}
