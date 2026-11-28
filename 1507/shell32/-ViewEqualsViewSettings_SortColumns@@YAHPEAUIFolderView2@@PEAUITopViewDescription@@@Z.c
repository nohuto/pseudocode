/*
 * XREFs of ?ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18029E7F0
 * Callers:
 *     ?ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18029CD44 (-ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18029E5A0 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall ViewEqualsViewSettings_SortColumns(struct IFolderView2 *a1, struct ITopViewDescription *a2)
{
  BOOL v4; // edi
  void *v5; // rsi
  int v6; // eax
  void *v7; // r14
  int v8; // ebx
  int v9; // r10d
  _DWORD *v10; // r9
  int v11; // r10d
  __int64 v12; // r11
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+28h] [rbp-18h] BYREF
  LPVOID v16; // [rsp+30h] [rbp-10h] BYREF

  v4 = 1;
  if ( ((int (__fastcall *)(struct IFolderView2 *, unsigned int *))a1->lpVtbl->GetSortColumnCount)(a1, &v15) >= 0 )
  {
    if ( v15 )
    {
      v16 = 0LL;
      if ( is_mul_ok((int)v15, 0x18uLL) && (int)CTCoAllocPolicy::Alloc((void *)(int)v15, 1, 24LL * (int)v15, &v16) >= 0 )
      {
        pv = 0LL;
        v5 = v16;
        if ( is_mul_ok((int)v15, 0x18uLL) && (int)CTCoAllocPolicy::Alloc((void *)(int)v15, 1, 24LL * (int)v15, &pv) >= 0 )
        {
          v6 = ((__int64 (__fastcall *)(struct IFolderView2 *, void *, _QWORD))a1->lpVtbl->GetSortColumns)(a1, v5, v15);
          v7 = pv;
          if ( v6 >= 0
            && (*(int (__fastcall **)(struct ITopViewDescription *, LPVOID, _QWORD, LPVOID *))(*(_QWORD *)a2 + 64LL))(
                 a2,
                 pv,
                 v15,
                 &v16) >= 0 )
          {
            v8 = v15;
            if ( (_DWORD)v16 == v15 )
            {
              v9 = 0;
              do
              {
                if ( v9 >= v8 )
                  break;
                v4 = (unsigned int)operator==((__int64)v5 + 24 * v9, (__int64)v7 + 24 * v9)
                  && *v10 == *(_DWORD *)((char *)v10 + v12);
                v9 = v11 + 1;
              }
              while ( v4 );
            }
            else
            {
              v4 = 0;
            }
          }
          CoTaskMemFree(v7);
        }
        CoTaskMemFree(v5);
      }
    }
  }
  return v4;
}
