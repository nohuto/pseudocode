/*
 * XREFs of ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800F228C
 * Callers:
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x1800F2668 (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800F26E0 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B27E8 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ILRemoveLastID @ 0x1800C8AB0 (ILRemoveLastID.c)
 *     ILClone @ 0x1800C9220 (ILClone.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800F1938 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1800F1D50 (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x1800F1FEC (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 *     ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z @ 0x1800F218C (-_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800F26E0 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?TestCancel@CCancelWithEvent@@UEAAJXZ @ 0x1800F2DC0 (-TestCancel@CCancelWithEvent@@UEAAJXZ.c)
 *     IsSpecialFolderChild @ 0x1800F2EC0 (IsSpecialFolderChild.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_IsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180126A18 (-_IsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802BDFE0 (-_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802BE19C (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseNextSegment(
        CCancelWithEvent **this,
        const ITEMIDLIST *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5)
{
  unsigned __int16 *v5; // r13
  int CanContinue; // esi
  int v10; // edi
  const ITEMIDLIST *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  CShellUrl *v14; // rcx
  char *v15; // rbx
  int v16; // edi
  int NextPossibleSegment; // r13d
  int v18; // eax
  CCancelWithEvent *v20; // rbx
  __int64 (__fastcall *v21)(CCancelWithEvent *__hidden); // rdi
  int v22; // eax
  CShellUrl *v23; // rcx
  const unsigned __int16 *v24; // rdi
  ITEMIDLIST *v25; // rbx
  int v27; // eax
  unsigned __int16 *v28; // r8
  const unsigned __int16 *v29; // r9
  int v30; // eax
  struct _ITEMIDLIST_ABSOLUTE *v31; // rdi
  unsigned __int16 *v32; // rbx
  unsigned int ppv; // [rsp+20h] [rbp-51h]
  unsigned __int16 *v34; // [rsp+40h] [rbp-31h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v35; // [rsp+48h] [rbp-29h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-19h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-11h] BYREF
  int v39; // [rsp+68h] [rbp-9h] BYREF

  v5 = a4;
  v34 = a4;
  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147467259;
    if ( !a2 || !a3 )
      return 2147942487LL;
    if ( *a3 == 46 && a3[1] == 46 )
    {
      v24 = a3 + 2;
      if ( a3[2] == 47 || !*v24 || *v24 == 92 )
      {
        v25 = ILClone(a2);
        if ( v25 && v25->mkid.cb )
        {
          ILRemoveLastID(v25);
          CanContinue = CShellUrl::_ParseSeparator(
                          (CShellUrl *)this,
                          (const struct _ITEMIDLIST_ABSOLUTE *)v25,
                          a3 + 2,
                          (int *)v5,
                          a5);
          CoTaskMemFree(v25);
        }
        goto LABEL_19;
      }
    }
    *(_QWORD *)SecuritySet = 0LL;
    v39 = 0;
    v10 = 0;
    if ( !_IsRooted((const struct _ITEMIDLIST_ABSOLUTE *)a2) )
    {
      if ( (unsigned int)IsSpecialFolderChild(v11) )
      {
        if ( !(unsigned int)SHGetAttributesWithBindCtx(0LL, a2, v12, 1342177280) )
          goto LABEL_16;
      }
      else
      {
        if ( !(unsigned int)IsSpecialFolderChild(a2) )
          goto LABEL_16;
        if ( (unsigned int)CShellUrl::_IsNetworkServer((CShellUrl *)this, (const struct _ITEMIDLIST_ABSOLUTE *)a2) )
          goto LABEL_16;
      }
      v10 = 1;
      LODWORD(pv) = 1;
      if ( (int)CShellUrl::_CanContinue((CShellUrl *)this) >= 0 )
      {
        CanContinue = _AllocArray<unsigned short,CTLocalAllocPolicy>(v13, 64, 0x105uLL, &hMem);
        if ( CanContinue >= 0 )
        {
          v15 = (char *)hMem;
          v16 = v39;
          while ( 1 )
          {
            ++v16;
            NextPossibleSegment = CShellUrl::_GetNextPossibleSegment(
                                    v14,
                                    a3,
                                    (const unsigned __int16 **)SecuritySet,
                                    v15,
                                    ppv,
                                    1);
            if ( !NextPossibleSegment )
            {
              v18 = CShellUrl::_QuickParse(
                      (CShellUrl *)this,
                      a2,
                      (unsigned __int16 *)v15,
                      *(const unsigned __int16 **)SecuritySet,
                      (int *)v34,
                      a5);
              CanContinue = v18;
              if ( ((v18 + 2147024894) & 0xFFFFFFFC) != 0 || v18 == -2147024892 )
              {
                if ( !v18 )
                  goto LABEL_14;
                if ( v16 != 1 )
                  goto LABEL_14;
                if ( !PathIsUNCServerShareW((LPCWSTR)v15) )
                  goto LABEL_14;
                *(_QWORD *)SecuritySet = 0LL;
                v30 = CShellUrl::_GetNextPossibleSegment(v23, a3, (const unsigned __int16 **)SecuritySet, v15, ppv, 0);
                NextPossibleSegment = v30;
                if ( v30 )
                  goto LABEL_14;
                v29 = *(const unsigned __int16 **)SecuritySet;
                v28 = (unsigned __int16 *)v15;
              }
              else
              {
                v27 = lstrlenW(a3);
                v28 = a3;
                v29 = &a3[v27];
              }
              CanContinue = CShellUrl::_QuickParse((CShellUrl *)this, a2, v28, v29, (int *)v34, a5);
            }
LABEL_14:
            if ( CanContinue >= 0
              || NextPossibleSegment == 1
              || CanContinue == -2147024891
              || (int)CShellUrl::_CanContinue((CShellUrl *)this) < 0 )
            {
              LocalFree(v15);
              v10 = (int)pv;
              v5 = v34;
              break;
            }
          }
        }
      }
    }
LABEL_16:
    if ( (int)CShellUrl::_CanContinue((CShellUrl *)this) >= 0
      && (!v10 || CanContinue < 0)
      && SHBindToObject(0LL, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)SecuritySet) >= 0 )
    {
      if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, HLOCAL *))(**(_QWORD **)SecuritySet + 32LL))(
              *(_QWORD *)SecuritySet,
              0LL,
              8416LL,
              &hMem) )
      {
        while ( 1 )
        {
          v20 = this[14];
          if ( v20 )
          {
            v21 = *(__int64 (__fastcall **)(CCancelWithEvent *__hidden))(*(_QWORD *)v20 + 32LL);
            v22 = v21 == CCancelWithEvent::TestCancel ? CCancelWithEvent::TestCancel(this[14]) : v21(this[14]);
            if ( v22 < 0 )
              break;
          }
          if ( CanContinue >= 0
            || (*(unsigned int (__fastcall **)(HLOCAL, __int64, LPVOID *, int *))(*(_QWORD *)hMem + 24LL))(
                 hMem,
                 1LL,
                 &pv,
                 &v39)
            || !v39 )
          {
            break;
          }
          v34 = 0LL;
          if ( (int)CShellUrl::_CheckItem(
                      (CShellUrl *)this,
                      *(struct IShellFolder **)SecuritySet,
                      a2,
                      (const ITEMIDLIST *)pv,
                      &v35,
                      a3,
                      (const unsigned __int16 **)&v34,
                      0x8000u) >= 0
            || (int)CShellUrl::_CheckItem(
                      (CShellUrl *)this,
                      *(struct IShellFolder **)SecuritySet,
                      a2,
                      (const ITEMIDLIST *)pv,
                      &v35,
                      a3,
                      (const unsigned __int16 **)&v34,
                      0x8001u) >= 0
            || (CanContinue = CShellUrl::_CheckItem(
                                (CShellUrl *)this,
                                *(struct IShellFolder **)SecuritySet,
                                a2,
                                (const ITEMIDLIST *)pv,
                                &v35,
                                a3,
                                (const unsigned __int16 **)&v34,
                                1u),
                CanContinue >= 0) )
          {
            v31 = v35;
            v32 = v34;
            if ( _FixDriveDisplayName(a3, v34, v35) )
              --v32;
            CanContinue = CShellUrl::_ParseSeparator((CShellUrl *)this, v31, v32, (int *)v5, a5);
            CoTaskMemFree(v31);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
  }
LABEL_19:
  if ( (int)CShellUrl::_CanContinue((CShellUrl *)this) < 0 )
    return (unsigned int)-2147023673;
  return (unsigned int)CanContinue;
}
