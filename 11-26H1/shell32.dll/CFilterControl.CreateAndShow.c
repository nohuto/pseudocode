/*
 * XREFs of ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 *     ShellConstructMessageStringW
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
  GUID v19; // xmm0
  int v20; // eax
  BOOL v21; // eax
  int v22; // r8d
  int v23; // r9d
  unsigned __int8 v24; // dl
  int v25; // eax
  void *v26; // rax
  __int64 *v27; // r10
  unsigned int v28; // ecx
  __int64 v29; // r9
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 *v35; // rcx
  __int64 v36; // rdx
  int v38; // [rsp+40h] [rbp-C0h] BYREF
  int v39; // [rsp+44h] [rbp-BCh]
  int v40; // [rsp+48h] [rbp-B8h]
  int v41; // [rsp+4Ch] [rbp-B4h]
  HLOCAL hMem; // [rsp+50h] [rbp-B0h]
  HLOCAL v43; // [rsp+58h] [rbp-A8h]
  HLOCAL v44; // [rsp+60h] [rbp-A0h]
  HLOCAL v45; // [rsp+68h] [rbp-98h]
  __int64 v46; // [rsp+70h] [rbp-90h]
  int v47; // [rsp+78h] [rbp-88h]
  _DWORD v48[6]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR *v49; // [rsp+98h] [rbp-68h]
  _DWORD v50[4]; // [rsp+E0h] [rbp-20h] BYREF
  struct _tagpropertykey v51; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 v52[264]; // [rsp+110h] [rbp+10h] BYREF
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
  v50[0] = 0;
  if ( a11
    && ((int (__fastcall *)(IUnknown *, _DWORD *))a11->lpVtbl[3].QueryInterface)(a11, v50) >= 0
    && (v50[0] & 4) != 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 104), a11);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(1LL, &FilterControl_Show_Start, v14, 1u, (PEVENT_DATA_DESCRIPTOR)&v51);
  }
  v15 = (__int64 **)(a1 + 64);
  ColumnName = SHExtCoCreateFromRegKey(
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                 L"ListViewPopupControl",
                 &GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
                 (void **)(a1 + 64));
  if ( ColumnName >= 0 )
  {
    v19 = *(GUID *)(a1 + 112);
    v51.pid = *(_DWORD *)(a1 + 128);
    v51.fmtid = v19;
    ColumnName = CFilterControl::_GetColumnName((CFilterControl *)a1, &v51, v52);
    if ( ColumnName >= 0 )
    {
      memset_0(&v38, 0, 0x40uLL);
      v20 = v38;
      v39 = 0;
      if ( (v13 & 1) != 0 )
      {
        v20 = 1;
      }
      v38 = v20;
      v21 = IsEqualGUID((_QWORD *)(a1 + 80), &CLSID_DocPropCalendarControl);
      v24 = v23 + 1;
      if ( v21 )
      {
        if ( v22 )
        {
          v39 = v23;
LABEL_38:
          v40 = v23;
LABEL_16:
          v46 = *(_QWORD *)(a1 + 96);
          v25 = 98313;
          v41 = 0;
          if ( (v13 & v24) != 0 )
          {
            v25 = 99465;
          }
          v47 = v25;
          if ( ((unsigned __int8)a5 & v24) != 0 )
          {
            v25 |= 0x4000u;
            v47 = v25;
          }
          if ( (v13 & 0x10) != 0 )
          {
            v25 |= 0x2000u;
            v47 = v25;
          }
          if ( (v13 & 0x20) != 0 )
          {
            v25 |= 0x100u;
            v47 = v25;
          }
          if ( (v13 & 0x40) != 0 )
          {
            v47 = v25 | 0x20000;
          }
          hMem = (HLOCAL)ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x8561, v52);
          v43 = (HLOCAL)ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x8562, v52);
          v44 = (HLOCAL)ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x8563, v52);
          v26 = (void *)ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x8564, v52);
          v27 = *v15;
          v28 = 350;
          v45 = v26;
          v29 = *v27;
          if ( a9 )
          {
            v28 = a9;
          }
          v51.fmtid.Data1 = v28;
          v30 = 200;
          if ( a8 > 200 )
          {
            v30 = a8;
          }
          *(_DWORD *)&v51.fmtid.Data2 = v30;
          ColumnName = (*(__int64 (__fastcall **)(__int64 *, __int64, int *, __int64, _QWORD, unsigned __int16 *, __int64))(v29 + 24))(
                         v27,
                         a6,
                         &v38,
                         a7,
                         *(_QWORD *)&v51.fmtid.Data1,
                         v52,
                         (a1 + 8) & -(__int64)(a1 != 0));
          if ( ColumnName < 0 )
          {
            goto LABEL_48;
          }
          if ( (a5 & 1) != 0 )
          {
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            {
              McGenEventWrite_EtwEventWriteTransfer(
                v31,
                &FilterControl_PopulateFilters_Start,
                v32,
                1u,
                (PEVENT_DATA_DESCRIPTOR)&v51);
            }
            if ( *(_DWORD *)(a1 + 156) )
            {
              CFilterControl::_InsertFilters((CFilterControl *)a1, 0, v32);
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
              {
                McGenEventWrite_EtwEventWriteTransfer(
                  v33,
                  &FilterControl_PopulateFilters_Stop,
                  v34,
                  1u,
                  (PEVENT_DATA_DESCRIPTOR)&v51);
              }
            }
            else
            {
              LoadStringW(g_hinst, 0x8552u, Buffer, 260);
              memset_0(v48, 0, 0x58uLL);
              v35 = *v15;
              v49 = Buffer;
              v48[0] = 1;
              ColumnName = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _DWORD *))(*v35 + 32))(
                             v35,
                             1LL,
                             1LL,
                             v48);
              if ( ColumnName < 0 )
              {
                goto LABEL_48;
              }
            }
          }
          ColumnName = (*(__int64 (__fastcall **)(__int64 *, __int64))(**v15 + 128))(*v15, 100LL);
          if ( (v13 & 4) == 0 )
          {
            if ( v40 )
            {
              v36 = 1LL;
LABEL_47:
              (*(void (__fastcall **)(__int64 *, __int64, __int64))(**v15 + 120))(*v15, v36, 0xFFFFFFFFLL);
              goto LABEL_48;
            }
            if ( v39 )
            {
              v36 = 0LL;
              goto LABEL_47;
            }
            if ( v41 )
            {
              v36 = 2LL;
              goto LABEL_47;
            }
          }
LABEL_48:
          LocalFree(hMem);
          LocalFree(v43);
          LocalFree(v44);
          LocalFree(v45);
          goto LABEL_49;
        }
        v39 = v23 + 1;
      }
      else if ( v22 )
      {
        goto LABEL_38;
      }
      v40 = v23 + 1;
      goto LABEL_16;
    }
  }
LABEL_49:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v16, &FilterControl_Show_Stop, v18, 1u, (PEVENT_DATA_DESCRIPTOR)&v51);
  }
  return (unsigned int)ColumnName;
}
