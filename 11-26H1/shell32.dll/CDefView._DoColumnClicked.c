/*
 * XREFs of ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 * Callers:
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?OnColumnAction@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@H@Z
 *     ?OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z
 *     ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z
 *     ?_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAUISortColumnArray@@@Z
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z
 *     ?_IsViewStacked@CDefView@@AEAAHXZ
 *     ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z
 *     ?IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z
 *     ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_DoColumnClicked(CDefView *this, const struct _tagpropertykey *a2)
{
  CDefView *v4; // rcx
  __int64 *v5; // rcx
  unsigned int ArrangeMode; // esi
  __int64 v7; // rcx
  const struct _tagpropertykey *v8; // rdx
  __int64 v9; // r8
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
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 376LL))(v7, 0LL);
          }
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
                  {
                    v12 = 1;
                  }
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
                0LL,
                v18,
                v13,
                (unsigned int *)&v14);
              v10 = (unsigned int)v14;
            }
            v16 = 0LL;
            if ( (int)CreateSortColumnArray(
                        0LL,
                        (__int64)v18,
                        v10,
                        (__int64)&GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                        (__int64)&v16) >= 0 )
            {
              CDefView::_ApplyArrangeBy(this, v16, (const struct _tagpropertykey *)v17, v15, &PKEY_Null);
            }
            v5 = (__int64 *)&v16;
            goto LABEL_30;
          }
          v14 = 0LL;
          if ( (int)CDefView::_CreateSortColumnArray(this, v8, 1LL, &v14) >= 0 )
          {
            CDefView::_ApplyArrangeBy(this, v14, (const struct _tagpropertykey *)v17, v15, &PKEY_Null);
          }
LABEL_8:
          v5 = (__int64 *)&v14;
LABEL_30:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v5);
          return;
        }
      }
      CDefView::_ArrangeByMode(this, 0LL, a2, ArrangeMode);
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
        {
          (*(void (__fastcall **)(_QWORD, struct ISortColumnArray *))(**((_QWORD **)this + 173) + 88LL))(
            *((_QWORD *)this + 173),
            v14);
        }
        goto LABEL_8;
      }
    }
  }
}
