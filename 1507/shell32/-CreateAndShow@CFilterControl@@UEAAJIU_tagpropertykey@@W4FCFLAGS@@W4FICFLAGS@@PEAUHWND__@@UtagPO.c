/*
 * XREFs of ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x1802B3780
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x18001FEA0 (ShellConstructMessageStringW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z @ 0x1802B4E64 (-_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z.c)
 *     ?_InitPropertyControl@CFilterControl@@AEAAJXZ @ 0x1802B53E0 (-_InitPropertyControl@CFilterControl@@AEAAJXZ.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x1802B56D0 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 *     SHExtCoCreateFromRegKey @ 0x1804E8D28 (SHExtCoCreateFromRegKey.c)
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
        int a9,
        IUnknown *punk,
        IUnknown *a11)
{
  char v11; // bl
  char v13; // r15
  _QWORD *v14; // r12
  int inited; // esi
  int v16; // r9d
  GUID v17; // xmm0
  __int64 v18; // rax
  int v19; // ecx
  void *v20; // rax
  __int64 v21; // rsi
  int v22; // ecx
  int v23; // eax
  __int64 v24; // rdi
  BOOL v26[2]; // [rsp+48h] [rbp-C0h]
  struct _tagpropertykey v27; // [rsp+58h] [rbp-B0h] BYREF
  int v28; // [rsp+78h] [rbp-90h] BYREF
  int v29; // [rsp+7Ch] [rbp-8Ch]
  int v30; // [rsp+80h] [rbp-88h]
  int v31; // [rsp+84h] [rbp-84h]
  HLOCAL hMem; // [rsp+88h] [rbp-80h]
  HLOCAL v33; // [rsp+90h] [rbp-78h]
  HLOCAL v34; // [rsp+98h] [rbp-70h]
  HLOCAL v35; // [rsp+A0h] [rbp-68h]
  __int64 v36; // [rsp+A8h] [rbp-60h]
  int v37; // [rsp+B0h] [rbp-58h]
  int v38; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v39[20]; // [rsp+BCh] [rbp-4Ch] BYREF
  WCHAR *v40; // [rsp+D0h] [rbp-38h]
  _BYTE v41[16]; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int16 v42[264]; // [rsp+128h] [rbp+20h] BYREF
  WCHAR Buffer[264]; // [rsp+338h] [rbp+230h] BYREF

  v11 = a5;
  v13 = a4;
  *(_DWORD *)(a1 + 36) = a5;
  *(_OWORD *)(a1 + 112) = *(_OWORD *)a3;
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a3 + 16);
  *(_QWORD *)(a1 + 172) = a7;
  *(_DWORD *)(a1 + 40) = a4;
  *(_DWORD *)(a1 + 44) = a2;
  IUnknown_Set((IUnknown **)(a1 + 56), punk);
  if ( a11 )
  {
    if ( ((int (__fastcall *)(IUnknown *, _BYTE *))a11->lpVtbl[3].QueryInterface)(a11, v41) >= 0 && (v41[0] & 4) != 0 )
      IUnknown_Set((IUnknown **)(a1 + 104), a11);
    v11 = a5;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FilterControl_Show_Start);
  v14 = (_QWORD *)(a1 + 64);
  inited = SHExtCoCreateFromRegKey(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             L"ListViewPopupControl",
             &GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
             a1 + 64);
  if ( inited >= 0 )
  {
    if ( (v11 & 1) != 0 )
      inited = CFilterControl::_InitPropertyControl((CFilterControl *)a1);
    if ( inited >= 0 )
    {
      v17 = *(GUID *)(a1 + 112);
      v27.pid = *(_DWORD *)(a1 + 128);
      v27.fmtid = v17;
      inited = CFilterControl::_GetColumnName((CFilterControl *)a1, &v27, v42, v16);
      if ( inited >= 0 )
      {
        memset_0(&v28, 0, 0x40uLL);
        v29 = 0;
        v28 = v13 & 1;
        v18 = *(_QWORD *)(a1 + 80) - *(_QWORD *)&CLSID_DocPropCalendarControl.Data1;
        if ( !v18 )
          v18 = *(_QWORD *)(a1 + 88) - *(_QWORD *)CLSID_DocPropCalendarControl.Data4;
        if ( !v18 )
          v29 = 2 - ((v13 & 8) != 0);
        v19 = 32777;
        v31 = 0;
        v30 = 2 - ((v13 & 8) != 0);
        v36 = *(_QWORD *)(a1 + 96);
        if ( (v13 & 2) != 0 )
          v19 = 33929;
        v37 = v19;
        if ( (v11 & 2) != 0 )
        {
          v19 |= 0x4000u;
          v37 = v19;
        }
        if ( (v13 & 0x10) != 0 )
        {
          v19 |= 0x2000u;
          v37 = v19;
        }
        if ( (v13 & 0x20) != 0 )
          v37 = v19 | 0x100;
        hMem = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34145LL, v42);
        v33 = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34146LL, v42);
        v34 = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34147LL, v42);
        v20 = (void *)ShellConstructMessageStringW((__int64)g_hinst, 34148LL, v42);
        v21 = *v14;
        v35 = v20;
        v22 = 350;
        if ( a9 )
          v22 = a9;
        v23 = 200;
        v26[0] = v22;
        if ( a8 > 200 )
          v23 = a8;
        v26[1] = v23;
        inited = (*(__int64 (__fastcall **)(__int64, __int64, int *, __int64, BOOL *, unsigned __int16 *, __int64))(*(_QWORD *)v21 + 24LL))(
                   v21,
                   a6,
                   &v28,
                   a7,
                   *(BOOL **)v26,
                   v42,
                   a1 + 8);
        if ( inited >= 0 )
        {
          if ( (v11 & 1) != 0 )
          {
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
              TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FilterControl_PopulateFilters_Start);
            if ( *(_DWORD *)(a1 + 156) )
            {
              CFilterControl::_InsertFilters((CFilterControl *)a1, 0);
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
                TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FilterControl_PopulateFilters_Stop);
            }
            else
            {
              LoadStringW(g_hinst, 0x8552u, Buffer, 260);
              memset_0(v39, 0, 0x54uLL);
              v24 = *v14;
              v40 = Buffer;
              v38 = 1;
              inited = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v24 + 32LL))(
                         v24,
                         1LL,
                         1LL,
                         &v38);
            }
          }
          if ( inited >= 0 )
          {
            inited = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v14 + 128LL))(*v14, 100LL);
            if ( (v13 & 4) == 0 )
            {
              if ( v30 )
              {
                (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v14 + 120LL))(*v14, 1LL, 0xFFFFFFFFLL);
              }
              else if ( v29 )
              {
                (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v14 + 120LL))(*v14, 0LL, 0xFFFFFFFFLL);
              }
              else if ( v31 )
              {
                (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v14 + 120LL))(*v14, 2LL, 0xFFFFFFFFLL);
              }
            }
          }
        }
        LocalFree(hMem);
        LocalFree(v33);
        LocalFree(v34);
        LocalFree(v35);
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FilterControl_Show_Stop);
  return (unsigned int)inited;
}
