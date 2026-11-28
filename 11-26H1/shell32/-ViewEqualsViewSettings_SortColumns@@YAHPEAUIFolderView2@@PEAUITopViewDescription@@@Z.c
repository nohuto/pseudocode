/*
 * XREFs of ?ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180367AB0
 * Callers:
 *     ?ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1803661A4 (-ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180367868 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180143134 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ViewEqualsViewSettings_SortColumns(struct IFolderView2 *a1, struct ITopViewDescription *a2)
{
  struct IFolderView2Vtbl *lpVtbl; // rax
  unsigned int v5; // ebx
  void *v6; // rcx
  int v7; // eax
  void *v8; // rcx
  void *v9; // rdi
  struct IFolderView2Vtbl *v10; // rax
  int v11; // eax
  void *v12; // rsi
  int v13; // r9d
  int i; // r8d
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // r8d
  LPVOID v19; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v21; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v21 = 0;
  v5 = 1;
  if ( ((int (__fastcall *)(struct IFolderView2 *, unsigned int *))lpVtbl->GetSortColumnCount)(a1, &v21) >= 0 )
  {
    if ( v21 )
    {
      v19 = 0LL;
      v22 = 0LL;
      if ( (int)ULongLongMult((int)v21, 0x18uLL, &v22) >= 0 && (int)CTCoAllocPolicy::Alloc(v6, 1, v22, &v19) >= 0 )
      {
        pv = 0LL;
        v22 = 0LL;
        v7 = ULongLongMult((int)v21, 0x18uLL, &v22);
        v9 = v19;
        if ( v7 >= 0 && (int)CTCoAllocPolicy::Alloc(v8, 1, v22, &pv) >= 0 )
        {
          v10 = a1->lpVtbl;
          LODWORD(v22) = 0;
          v11 = ((__int64 (__fastcall *)(struct IFolderView2 *, void *, _QWORD))v10->GetSortColumns)(a1, v9, v21);
          v12 = pv;
          if ( v11 >= 0
            && (*(int (__fastcall **)(struct ITopViewDescription *, LPVOID, _QWORD, unsigned __int64 *))(*(_QWORD *)a2 + 64LL))(
                 a2,
                 pv,
                 v21,
                 &v22) >= 0 )
          {
            v13 = v21;
            if ( (_DWORD)v22 == v21 )
            {
              for ( i = 0; i < v13; i = v17 + 1 )
              {
                if ( !operator==((__int64)v9 + 24 * i, (__int64)v12 + 24 * i)
                  || *(_DWORD *)(v16 + 20) != *(_DWORD *)(v15 + 20) )
                {
                  goto LABEL_15;
                }
                v5 = 1;
              }
            }
            else
            {
LABEL_15:
              v5 = 0;
            }
          }
          CoTaskMemFree(v12);
        }
        CoTaskMemFree(v9);
      }
    }
  }
  return v5;
}
