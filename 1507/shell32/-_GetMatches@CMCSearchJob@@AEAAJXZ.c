/*
 * XREFs of ?_GetMatches@CMCSearchJob@@AEAAJXZ @ 0x1804601D0
 * Callers:
 *     ?v_DoWork@CMCSearchJob@@UEAAXXZ @ 0x180460CE0 (-v_DoWork@CMCSearchJob@@UEAAXXZ.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CanContinue@CMCJob@@IEAAHXZ @ 0x18045E8A8 (-CanContinue@CMCJob@@IEAAHXZ.c)
 *     ?Search@?$CDSA_Base@UCMCIndex@@@@QEBAHPEBUCMCIndex@@HP6AH00_J@Z1I@Z @ 0x18045F320 (-Search@-$CDSA_Base@UCMCIndex@@@@QEBAHPEBUCMCIndex@@HP6AH00_J@Z1I@Z.c)
 *     ?_RemoveDuplicates@CMCSearchJob@@AEAAJXZ @ 0x18046067C (-_RemoveDuplicates@CMCSearchJob@@AEAAJXZ.c)
 */

__int64 __fastcall CMCSearchJob::_GetMatches(CMCSearchJob *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  HDSA *v6; // rcx
  int v7; // esi
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  int v11; // ebp
  int v12; // ebx
  HDSA v13; // rax
  _QWORD *ItemPtr; // rax
  struct _DSA *v15; // rcx
  int CanContinue; // eax
  unsigned int v17; // ecx
  _QWORD v19[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 pitem; // [rsp+40h] [rbp-38h] BYREF

  v4 = *((_QWORD *)this + 6);
  v6 = (HDSA *)(*((_QWORD *)this + 9) + 8LL);
  v19[0] = 0LL;
  v19[1] = v4;
  v7 = CDSA_Base<CMCIndex>::Search(v6, (const struct CMCIndex *)v19, a3, a4, -1LL);
  v10 = CDSA_Base<CMCIndex>::Search((HDSA *)(*((_QWORD *)this + 9) + 8LL), (const struct CMCIndex *)v19, v8, v9, 1LL);
  v11 = v10;
  v12 = -2147418113;
  if ( v7 != -1 && v10 != -1 )
  {
    v12 = -2147024882;
    v13 = g_pfn_DSA_Create(16, v10 - v7);
    *((_QWORD *)this + 7) = v13;
    if ( v13 )
    {
      v12 = 0;
      do
      {
        if ( !(unsigned int)CMCJob::CanContinue((HANDLE *)this) || v7 >= v11 )
          break;
        ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 9) + 8LL), v7);
        v15 = (struct _DSA *)*((_QWORD *)this + 7);
        pitem = 0LL;
        DWORD2(pitem) = 0;
        *(_QWORD *)&pitem = *ItemPtr;
        v12 = -2147024882;
        if ( DSA_InsertItem(v15, 0x7FFFFFFF, &pitem) != -1 )
          v12 = 0;
        ++v7;
      }
      while ( v12 >= 0 );
      if ( v12 >= 0 )
        v12 = CMCSearchJob::_RemoveDuplicates(this);
    }
  }
  CanContinue = CMCJob::CanContinue((HANDLE *)this);
  v17 = -2147467260;
  if ( CanContinue )
    return (unsigned int)v12;
  return v17;
}
