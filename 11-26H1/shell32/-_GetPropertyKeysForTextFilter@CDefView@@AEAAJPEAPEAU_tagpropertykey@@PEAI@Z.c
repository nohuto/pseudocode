/*
 * XREFs of ?_GetPropertyKeysForTextFilter@CDefView@@AEAAJPEAPEAU_tagpropertykey@@PEAI@Z @ 0x18027CD0C
 * Callers:
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x180043520 (-_UpdateTextFilter@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180143134 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?GetColumns@CDefView@@UEAAJW4CM_ENUM_FLAGS@@PEAU_tagpropertykey@@I@Z @ 0x1801B7E50 (-GetColumns@CDefView@@UEAAJW4CM_ENUM_FLAGS@@PEAU_tagpropertykey@@I@Z.c)
 *     ?_GetFullTextKey@CDefView@@AEAAXPEAU_tagpropertykey@@@Z @ 0x18027CE78 (-_GetFullTextKey@CDefView@@AEAAXPEAU_tagpropertykey@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetColumnCount@CDefView@@UEAAJW4CM_ENUM_FLAGS@@PEAI@Z @ 0x18033A5C0 (-GetColumnCount@CDefView@@UEAAJW4CM_ENUM_FLAGS@@PEAI@Z.c)
 */

__int64 __fastcall CDefView::_GetPropertyKeysForTextFilter(
        CDefView *this,
        struct _tagpropertykey **a2,
        unsigned int *a3)
{
  CDefView *v3; // r15
  int ColumnCount; // ebx
  unsigned int v8; // r12d
  bool v9; // zf
  unsigned int v10; // eax
  void *v11; // rcx
  struct _tagpropertykey *v12; // rdi
  __int64 v13; // r8
  DWORD pid; // eax
  unsigned __int64 v16; // [rsp+20h] [rbp-40h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-38h] BYREF
  struct _tagpropertykey v18; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v19[2]; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0;
  v3 = (CDefView *)((char *)this + 16);
  *a2 = 0LL;
  v19[0] = 0;
  ColumnCount = CDefView::GetColumnCount((CDefView *)((char *)this + 16), CM_ENUM_VISIBLE, v19);
  if ( ColumnCount >= 0 )
  {
    v8 = v19[0];
    memset(&v18, 0, sizeof(v18));
    CDefView::_GetFullTextKey(this, &v18);
    v9 = !operator==((__int64)&v18, (__int64)&PKEY_Null);
    v10 = v19[0];
    if ( v9 )
      v10 = ++v19[0];
    if ( v10 )
    {
      hMem = 0LL;
      v16 = 0LL;
      ColumnCount = ULongLongMult(v10, 0x14uLL, &v16);
      if ( ColumnCount >= 0 )
      {
        ColumnCount = CTLocalAllocPolicy::Alloc(v11, 64, v16, &hMem);
        if ( ColumnCount >= 0 )
        {
          v12 = (struct _tagpropertykey *)hMem;
          ColumnCount = CDefView::GetColumns(v3, 2u, (struct _tagpropertykey *)hMem, v8);
          if ( ColumnCount >= 0 )
          {
            if ( !operator==((__int64)&v18, (__int64)&PKEY_Null) )
            {
              v13 = v19[0] - 1;
              pid = v18.pid;
              v12[v13].fmtid = v18.fmtid;
              v12[v13].pid = pid;
            }
            *a3 = v19[0];
            *a2 = v12;
            v12 = 0LL;
          }
          LocalFree(v12);
        }
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)ColumnCount;
}
