/*
 * XREFs of ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180348458
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x18029A978 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?OnColumnAction@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@H@Z @ 0x18033FE90 (-OnColumnAction@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@H@Z.c)
 *     ?OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x18033FF00 (-OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z @ 0x18003EC50 (-OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z.c)
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x18003EDC0 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x18003EE54 (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x18003F038 (-_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z.c)
 *     ?IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z @ 0x18003F498 (-IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180143134 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x18029A978 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x180347410 (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 *     ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z @ 0x180347F30 (-_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z.c)
 *     ?_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAUISortColumnArray@@@Z @ 0x180347FE0 (-_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAUISortColum.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x180348E0C (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z @ 0x18034BF74 (-_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_DoColumnClicked(CDefView *this, const struct _tagpropertykey *a2)
{
  CDefView *v4; // rcx
  __int64 *v5; // rcx
  int ArrangeMode; // esi
  __int64 v7; // rcx
  const struct _tagpropertykey *v8; // rdx
  unsigned int v9; // r8d
  unsigned int v10; // edi
  unsigned int i; // edx
  SORTDIRECTION v12; // eax
  unsigned int v13; // [rsp+20h] [rbp-79h]
  struct ISortColumnArray *v14; // [rsp+30h] [rbp-69h] BYREF
  int v15; // [rsp+38h] [rbp-61h] BYREF
  struct ISortColumnArray *v16; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v17[24]; // [rsp+48h] [rbp-51h] BYREF
  struct SORTCOLUMN v18[4]; // [rsp+60h] [rbp-39h] BYREF

  if ( (unsigned int)CDefView::IsFolderViewCapabilitySupported((__int64)this, 2u) )
  {
    if ( GetKeyState(16) >= 0 )
    {
      ArrangeMode = CDefView::_GetArrangeMode(this);
      if ( ArrangeMode == 1 )
      {
        v15 = 0;
        memset(v17, 0, 20);
        if ( (*(int (__fastcall **)(_QWORD, _BYTE *, int *))(**((_QWORD **)this + 173) + 24LL))(
               *((_QWORD *)this + 173),
               v17,
               &v15) >= 0 )
        {
          v7 = *((_QWORD *)this + 162);
          if ( v7 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 376LL))(v7, 0LL);
          if ( operator==((__int64)v17, (__int64)a2) )
          {
            LODWORD(v14) = 0;
            CDefView::_GetCurrentSortColumnArray(this, v18, v9, (unsigned int *)&v14);
            v10 = (unsigned int)v14;
            if ( !(_DWORD)v14 || operator==((__int64)v18, (__int64)v17) )
            {
              if ( !CDefView::_IsGroupedAndSortedByItemDateSpecialCase(this, 0LL) || v18[0].direction != 1 )
              {
                for ( i = 0; i < v10; ++i )
                {
                  v12 = -1;
                  if ( v18[i].direction != 1 )
                    v12 = 1;
                  v18[i].direction = v12;
                }
              }
              v15 = v15 == 0;
            }
            else
            {
              CDefView::_UpdateSortColumnArray(
                this,
                (const struct _tagpropertykey *)v17,
                0,
                v18,
                v13,
                (unsigned int *)&v14);
              v10 = (unsigned int)v14;
            }
            v16 = 0LL;
            if ( (int)CreateSortColumnArray(0LL, v18, v10, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v16) >= 0 )
              CDefView::_ApplyArrangeBy(this, v16, (const struct _tagpropertykey *)v17, v15, &PKEY_Null);
            v5 = (__int64 *)&v16;
            goto LABEL_30;
          }
          v14 = 0LL;
          if ( (int)CDefView::_CreateSortColumnArray(this, v8, 1u, &v14) >= 0 )
            CDefView::_ApplyArrangeBy(this, v14, (const struct _tagpropertykey *)v17, v15, &PKEY_Null);
LABEL_8:
          v5 = (__int64 *)&v14;
LABEL_30:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v5);
          return;
        }
      }
      CDefView::_ArrangeByMode((__int64)this, 0LL, a2, ArrangeMode);
    }
    else
    {
      memset(v17, 0, sizeof(v17));
      if ( (int)CDefView::OnGetSortColumn((__int64)this + 344, 0, (__int64)v17) >= 0
        && !operator==((__int64)a2, (__int64)v17)
        && !(unsigned int)CDefView::_IsViewStacked(this) )
      {
        v14 = 0LL;
        if ( (int)CDefView::_CreateSortColumnArrayWithSecondaryColumn(v4, a2, &v14) >= 0 )
          (*(void (__fastcall **)(_QWORD, struct ISortColumnArray *))(**((_QWORD **)this + 173) + 88LL))(
            *((_QWORD *)this + 173),
            v14);
        goto LABEL_8;
      }
    }
  }
}
