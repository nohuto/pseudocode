/*
 * XREFs of ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x18027CBB0
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x18027A350 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x180077E44 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180077E74 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x1800EEE38 (-Create@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDefView::ToggleVisibleColumn(CDefView *this, const struct _tagpropertykey *a2)
{
  __int64 v2; // rdi
  __int64 appended; // r9
  int v6; // r14d
  unsigned int v7; // esi
  int v8; // eax
  HDSA v9; // rbx
  unsigned int v10; // eax
  unsigned int v11; // edi
  PVOID ItemPtr; // rax
  HDSA hdsa; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-38h] BYREF
  int i[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v17[24]; // [rsp+40h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 113);
  v16 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v2 + 120LL))(
         v2,
         1LL,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v16) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v14);
    hdsa = 0LL;
    if ( CDSA_Base<tagITEM_CHANGE_RECORD>::Create(&hdsa, v14 + 1) )
    {
      appended = 0LL;
      v6 = 1;
      v7 = 0;
      do
      {
        if ( v7 >= v14 )
          break;
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, __int64))(*(_QWORD *)v16 + 32LL))(
               v16,
               v7,
               v17,
               appended);
        appended = (unsigned int)v8;
        if ( v8 >= 0 )
        {
          if ( (unsigned int)operator==((__int64)v17, (__int64)a2) )
            v6 = 0;
          else
            appended = (unsigned int)CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&hdsa, v17);
        }
        ++v7;
      }
      while ( (int)appended >= 0 );
      if ( (int)appended < 0 )
        goto LABEL_27;
      v9 = hdsa;
      if ( v6 )
      {
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, int *))(**((_QWORD **)this + 113)
                                                                                          + 216LL))(
               *((_QWORD *)this + 113),
               0LL,
               a2,
               i) >= 0 )
        {
          v10 = v9 ? *(_DWORD *)v9 : 0;
          if ( i[0] < v10 )
          {
            if ( DSA_InsertItem(v9, i[0], a2) == -1 )
              goto LABEL_27;
            goto LABEL_21;
          }
        }
        LODWORD(appended) = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&hdsa, a2);
      }
      if ( (int)appended < 0 )
      {
LABEL_27:
        CDSA_Base<_tagpropertykey>::Destroy(&hdsa);
        goto LABEL_28;
      }
LABEL_21:
      *(_QWORD *)i = 0LL;
      if ( v9 )
        v11 = *(_DWORD *)v9;
      else
        v11 = 0;
      ItemPtr = g_pfn_DSA_GetItemPtr(v9, 0);
      if ( (int)PSCreatePropertyKeyStore(ItemPtr, v11, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, i) >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 113) + 128LL))(
          *((_QWORD *)this + 113),
          1LL,
          *(_QWORD *)i);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(i);
      goto LABEL_27;
    }
  }
LABEL_28:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
}
