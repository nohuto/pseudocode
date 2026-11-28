/*
 * XREFs of ?_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z @ 0x180283CF8
 * Callers:
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x180288294 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800BB898 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_GetSelectedItemsArray(CDefView *this, int **a2, int *a3)
{
  unsigned int v3; // ebp
  int *v6; // r13
  int ItemCount; // eax
  __int64 v8; // r15
  int v9; // esi
  int *v10; // r14
  __int64 v11; // r13
  unsigned int v12; // esi
  int v14; // [rsp+30h] [rbp-68h]
  BOOL v17; // [rsp+50h] [rbp-48h] BYREF

  v3 = 0;
  *a3 = 0;
  *a2 = 0LL;
  v6 = a3;
  ItemCount = IListControl_GetItemCount(*((_QWORD *)this + 151), 1LL);
  v8 = ItemCount;
  if ( ItemCount )
  {
    v14 = 0;
    v9 = 0;
    v10 = (int *)LocalAlloc(0x40u, 4LL * ItemCount);
    if ( v10 )
    {
      if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, _QWORD, BOOL *))(**((_QWORD **)this + 151) + 256LL))(
              *((_QWORD *)this + 151),
              0xFFFFFFFFLL,
              1LL,
              0LL,
              &v17) )
      {
        v11 = 0LL;
        do
        {
          if ( v11 >= v8 )
            break;
          v12 = v17;
          ++v14;
          v10[v11++] = v17;
        }
        while ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 151) + 256LL))(
                   *((_QWORD *)this + 151),
                   v12,
                   1LL) );
        v9 = v14;
        v6 = a3;
      }
      if ( v9 == (_DWORD)v8 )
      {
        *v6 = v8;
        *a2 = v10;
      }
      else
      {
        LocalFree(v10);
      }
    }
  }
  LOBYTE(v3) = *a2 != 0LL;
  return v3;
}
