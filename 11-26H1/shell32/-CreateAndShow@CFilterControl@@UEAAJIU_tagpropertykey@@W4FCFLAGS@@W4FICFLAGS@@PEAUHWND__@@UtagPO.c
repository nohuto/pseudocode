/*
 * XREFs of ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x18045CAD0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ShellConstructMessageStringW @ 0x1800912B0 (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1802E99FC (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z @ 0x18045E054 (-_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x18045E750 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::CreateAndShow(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        int a8,
        unsigned int a9,
        IUnknown *punk,
        IUnknown *a11)
{
  int v11; // eax
  unsigned __int8 v13; // r14
  __int64 v14; // r8
  __int64 **v15; // r15
  __int64 v16; // rcx
  int ColumnName; // esi
  __int64 v18; // r8
  int v19; // r9d
  GUID v20; // xmm0
  int v21; // eax
  int v22; // eax
  int v23; // r8d
  int v24; // r9d
  unsigned __int8 v25; // dl
  int v26; // eax
  void *v27; // rax
  __int64 *v28; // r10
  unsigned int v29; // ecx
  __int64 v30; // r9
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 *v36; // rcx
  __int64 v37; // rdx
  int v39; // [rsp+40h] [rbp-C0h] BYREF
  int v40; // [rsp+44h] [rbp-BCh]
  int v41; // [rsp+48h] [rbp-B8h]
  int v42; // [rsp+4Ch] [rbp-B4h]
  HLOCAL hMem; // [rsp+50h] [rbp-B0h]
  HLOCAL v44; // [rsp+58h] [rbp-A8h]
  HLOCAL v45; // [rsp+60h] [rbp-A0h]
  HLOCAL v46; // [rsp+68h] [rbp-98h]
  __int64 v47; // [rsp+70h] [rbp-90h]
  int v48; // [rsp+78h] [rbp-88h]
  _DWORD v49[6]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR *v50; // [rsp+98h] [rbp-68h]
  _DWORD v51[4]; // [rsp+E0h] [rbp-20h] BYREF
  struct _tagpropertykey v52; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 v53[264]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR Buffer[264]; // [rsp+320h] [rbp+220h] BYREF

  v11 = *(_DWORD *)(a3 + 16);
  v13 = a4;
  *(_OWORD *)(a1 + 112) = *(_OWORD *)a3;
  *(_DWORD *)(a1 + 128) = v11;
  *(_DWORD *)(a1 + 36) = a5;
  *(_DWORD *)(a1 + 40) = a4;
  *(_QWORD *)(a1 + 172) = a7;
  *(_DWORD *)(a1 + 44) = a2;
  IUnknown_Set((IUnknown **)(a1 + 56), punk);
  v51[0] = 0;
  if ( a11
    && ((int (__fastcall *)(IUnknown *, _DWORD *))a11->lpVtbl[3].QueryInterface)(a11, v51) >= 0
    && (v51[0] & 4) != 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 104), a11);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(1LL, &FilterControl_Show_Start, v14, 1u, (PEVENT_DATA_DESCRIPTOR)&v52);
  v15 = (__int64 **)(a1 + 64);
  ColumnName = SHExtCoCreateFromRegKey(
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                 L"ListViewPopupControl",
                 &GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
                 (void **)(a1 + 64));
  if ( ColumnName >= 0 )
  {
    v20 = *(GUID *)(a1 + 112);
    v52.pid = *(_DWORD *)(a1 + 128);
    v52.fmtid = v20;
    ColumnName = CFilterControl::_GetColumnName((CFilterControl *)a1, &v52, v53, v19);
    if ( ColumnName >= 0 )
    {
      memset_0(&v39, 0, 0x40uLL);
      v21 = v39;
      v40 = 0;
      if ( (v13 & 1) != 0 )
        v21 = 1;
      v39 = v21;
      v22 = IsEqualGUID((const GUID *)(a1 + 80), &CLSID_DocPropCalendarControl);
      v25 = v24 + 1;
      if ( v22 )
      {
        if ( v23 )
        {
          v40 = v24;
LABEL_38:
          v41 = v24;
LABEL_16:
          v47 = *(_QWORD *)(a1 + 96);
          v26 = 98313;
          v42 = 0;
          if ( (v13 & v25) != 0 )
            v26 = 99465;
          v48 = v26;
          if ( ((unsigned __int8)a5 & v25) != 0 )
          {
            v26 |= 0x4000u;
            v48 = v26;
          }
          if ( (v13 & 0x10) != 0 )
          {
            v26 |= 0x2000u;
            v48 = v26;
          }
          if ( (v13 & 0x20) != 0 )
          {
            v26 |= 0x100u;
            v48 = v26;
          }
          if ( (v13 & 0x40) != 0 )
            v48 = v26 | 0x20000;
          hMem = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34145LL, v53);
          v44 = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34146LL, v53);
          v45 = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34147LL, v53);
          v27 = (void *)ShellConstructMessageStringW((__int64)g_hinst, 34148LL, v53);
          v28 = *v15;
          v29 = 350;
          v46 = v27;
          v30 = *v28;
          if ( a9 )
            v29 = a9;
          v52.fmtid.Data1 = v29;
          v31 = 200;
          if ( a8 > 200 )
            v31 = a8;
          *(_DWORD *)&v52.fmtid.Data2 = v31;
          ColumnName = (*(__int64 (__fastcall **)(__int64 *, __int64, int *, __int64, _QWORD, unsigned __int16 *, __int64))(v30 + 24))(
                         v28,
                         a6,
                         &v39,
                         a7,
                         *(_QWORD *)&v52.fmtid.Data1,
                         v53,
                         (a1 + 8) & -(__int64)(a1 != 0));
          if ( ColumnName < 0 )
            goto LABEL_48;
          if ( (a5 & 1) != 0 )
          {
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
              McGenEventWrite_EtwEventWriteTransfer(
                v32,
                &FilterControl_PopulateFilters_Start,
                v33,
                1u,
                (PEVENT_DATA_DESCRIPTOR)&v52);
            if ( *(_DWORD *)(a1 + 156) )
            {
              CFilterControl::_InsertFilters((CFilterControl *)a1, 0);
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
                McGenEventWrite_EtwEventWriteTransfer(
                  v34,
                  &FilterControl_PopulateFilters_Stop,
                  v35,
                  1u,
                  (PEVENT_DATA_DESCRIPTOR)&v52);
            }
            else
            {
              LoadStringW(g_hinst, 0x8552u, Buffer, 260);
              memset_0(v49, 0, 0x58uLL);
              v36 = *v15;
              v50 = Buffer;
              v49[0] = 1;
              ColumnName = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _DWORD *))(*v36 + 32))(
                             v36,
                             1LL,
                             1LL,
                             v49);
              if ( ColumnName < 0 )
                goto LABEL_48;
            }
          }
          ColumnName = (*(__int64 (__fastcall **)(__int64 *, __int64))(**v15 + 128))(*v15, 100LL);
          if ( (v13 & 4) == 0 )
          {
            if ( v41 )
            {
              v37 = 1LL;
LABEL_47:
              (*(void (__fastcall **)(__int64 *, __int64, __int64))(**v15 + 120))(*v15, v37, 0xFFFFFFFFLL);
              goto LABEL_48;
            }
            if ( v40 )
            {
              v37 = 0LL;
              goto LABEL_47;
            }
            if ( v42 )
            {
              v37 = 2LL;
              goto LABEL_47;
            }
          }
LABEL_48:
          LocalFree(hMem);
          LocalFree(v44);
          LocalFree(v45);
          LocalFree(v46);
          goto LABEL_49;
        }
        v40 = v24 + 1;
      }
      else if ( v23 )
      {
        goto LABEL_38;
      }
      v41 = v24 + 1;
      goto LABEL_16;
    }
  }
LABEL_49:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v16, &FilterControl_Show_Stop, v18, 1u, (PEVENT_DATA_DESCRIPTOR)&v52);
  return (unsigned int)ColumnName;
}
