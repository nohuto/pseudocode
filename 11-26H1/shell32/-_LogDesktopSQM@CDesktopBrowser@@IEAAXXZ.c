/*
 * XREFs of ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1804D6F1C
 * Callers:
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x180230B04 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
 *     DisplayNameOfW @ 0x180083CF0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x1802C58DC (-SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 *     ?SHTraceSQMSetValue@@YAXPEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x1803737D0 (-SHTraceSQMSetValue@@YAXPEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 *     ?GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z @ 0x1804A1E94 (-GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z.c)
 *     ?_IsInBoxRegItems@CDesktopBrowser@@IEAAHPEBGPEAK@Z @ 0x1804D6DC8 (-_IsInBoxRegItems@CDesktopBrowser@@IEAAHPEBGPEAK@Z.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDesktopBrowser::_LogDesktopSQM(CDesktopBrowser *this)
{
  struct _DSA *v2; // rbx
  unsigned int v3; // esi
  int inserted; // edi
  int v5; // r12d
  int v6; // r15d
  int SQMIDForPKEY; // r13d
  CDesktopBrowser *v8; // rcx
  int v9; // eax
  int v10; // r14d
  int v11; // edi
  int v12; // edx
  unsigned __int16 *ItemPtr; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned int v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  PWSTR ppszPath; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 pitem; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v23[24]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR String1[2]; // [rsp+80h] [rbp-80h] BYREF
  _WORD v25[4222]; // [rsp+84h] [rbp-7Ch]

  v20 = 0LL;
  v17 = 0LL;
  v2 = DSA_Create(8, 4);
  v3 = 0;
  v16 = 0;
  inserted = v2 == 0LL ? 0x8007000E : 0;
  if ( v2 )
  {
    v5 = 0;
    v6 = 0;
    SQMIDForPKEY = -1;
    if ( *((_QWORD *)this + 20) )
    {
      ppszPath = 0LL;
      if ( SHGetKnownFolderPath(&FOLDERID_Profile, 0x4000u, 0LL, &ppszPath) < 0 )
        goto LABEL_32;
      inserted = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 20))(
                   *((_QWORD *)this + 20),
                   &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                   &v17);
      if ( inserted >= 0 )
      {
        inserted = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v17 + 64LL))(
                     v17,
                     0x80000000LL,
                     &GUID_000214f2_0000_0000_c000_000000000046,
                     &v20);
        if ( inserted >= 0 )
        {
          for ( pidl = 0LL;
                !(*(unsigned int (__fastcall **)(__int64, __int64, LPITEMIDLIST *))(*(_QWORD *)v20 + 24LL))(
                   v20,
                   1LL,
                   &pidl);
                ILFree(pidl) )
          {
            pitem = 0LL;
            inserted = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, unsigned __int64 *))(*(_QWORD *)v17 + 88LL))(
                         v17,
                         pidl,
                         &pitem);
            if ( inserted >= 0 )
            {
              inserted = DSA_InsertItem(v2, 0x7FFFFFFF, &pitem);
              if ( inserted >= 0 )
              {
                v19 = 0LL;
                if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v17 + 40LL))(
                       v17,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       &v19) >= 0 )
                {
                  if ( DisplayNameOfW(v19, pidl, 0x8000u, String1, 0x104u) >= 0 )
                  {
                    if ( CompareStringOrdinal(String1, -1, ppszPath, -1, 1) == 2 )
                    {
                      ++v6;
                      ++v5;
                      v3 |= 2u;
                      v16 = v3;
                    }
                    else if ( String1[0] == 58 && String1[1] == 58 && v25[0] == 123 )
                    {
                      ++v6;
                      v9 = CDesktopBrowser::_IsInBoxRegItems(v8, String1, &v16);
                      v3 = v16;
                      if ( v9 )
                        ++v5;
                    }
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
                }
              }
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          if ( inserted >= 0 )
          {
            memset(v23, 0, sizeof(v23));
            if ( (*(int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v17 + 224LL))(v17, v23, 1LL) >= 0 )
              SQMIDForPKEY = GetSQMIDForPKEY((const struct _tagpropertykey *)v23);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      CoTaskMemFree(ppszPath);
    }
    if ( inserted >= 0 )
    {
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_DesktopIconSize, 3359, *((_DWORD *)this + 72));
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_DesktopAutoArrange, 3358, *((unsigned __int8 *)this + 292));
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_DesktopAlignToGrid, 3357, *((unsigned __int8 *)this + 293));
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_SortyBy_Info, 3360, SQMIDForPKEY);
      v10 = *(_DWORD *)v2;
      memset_0(String1, 0, 0x2100uLL);
      v11 = 0;
      do
      {
        v12 = 0;
        if ( v11 < v10 )
        {
          ItemPtr = (unsigned __int16 *)DSA_GetItemPtr(v2, v11);
          v12 = *ItemPtr | (ItemPtr[2] << 16);
        }
        v14 = v11++;
        v15 = 66 * v14;
        *(_DWORD *)&v25[v15] = v12;
        *(_DWORD *)&String1[v15] = 1;
      }
      while ( (unsigned int)v11 < 0x40 );
      SHTraceSQMStream(&Shell32_CDesktopBrowser_IconPositions_Info, 4712, (struct _SHSQM_STREAM_ENTRY *)String1, 0x40u);
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_WindowRegItem_Info, 4391, v3);
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_NonWindowRegItem_Info, 4390, v6 - v5);
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_ItemCount_Info, 4713, v10);
      pitem = 0LL;
      GetSystemTimeAsFileTime((LPFILETIME)&pitem);
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_ItemCount_Info, 6376, pitem / 0x23C34600);
    }
  }
LABEL_32:
  if ( v2 )
    DSA_Destroy(v2);
}
