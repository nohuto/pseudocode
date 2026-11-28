/*
 * XREFs of ?ViewEqualsViewSettings_VisibleColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18029EB28
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18029E5A0 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z @ 0x18029CF10 (-ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z.c)
 */

__int64 __fastcall ViewEqualsViewSettings_VisibleColumns(IUnknown *a1, struct ITopViewDescription *a2)
{
  unsigned int v4; // esi
  void *v5; // r12
  unsigned int v6; // r13d
  unsigned int v7; // r14d
  unsigned int v8; // r15d
  unsigned int v9; // r12d
  bool v10; // zf
  LPVOID pv; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h]
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-B8h] BYREF
  int v18; // [rsp+4Ch] [rbp-B4h] BYREF
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v20; // [rsp+54h] [rbp-ACh] BYREF
  PROPERTYKEY v21; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v22[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v23[4]; // [rsp+78h] [rbp-88h] BYREF
  int v24; // [rsp+7Ch] [rbp-84h]

  v4 = 1;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         &v14) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v14 + 40LL))(v14, 2LL, &v17) >= 0 )
    {
      if ( v17 )
      {
        pv = 0LL;
        if ( is_mul_ok(v17, 0x14uLL) && (int)CTCoAllocPolicy::Alloc((void *)v17, 1, 20LL * v17, &pv) >= 0 )
        {
          v5 = pv;
          if ( (*(int (__fastcall **)(__int64, __int64, LPVOID, _QWORD))(*(_QWORD *)v14 + 48LL))(v14, 2LL, pv, v17) >= 0
            && (*(int (__fastcall **)(struct ITopViewDescription *, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
                 a2,
                 &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                 &v16) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v20) >= 0 )
            {
              v6 = ColumnCharacterWidth(a1);
              v7 = 0;
              v8 = 0;
              do
              {
                if ( v8 >= v20 )
                  break;
                if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v16 + 32LL))(
                       v16,
                       v8,
                       &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                       &v15) >= 0 )
                {
                  v18 = 0;
                  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 72LL))(v15, &v18);
                  if ( (v18 & 0x40) != 0 )
                  {
                    if ( v7 >= v17 )
                    {
                      v4 = 0;
                    }
                    else
                    {
                      v21 = PKEY_Null;
                      (*(void (__fastcall **)(__int64, PROPERTYKEY *))(*(_QWORD *)v15 + 24LL))(v15, &v21);
                      v13 = (__int64)v5 + 20 * v7;
                      v4 = operator==((__int64)&v21, v13);
                      if ( v4 )
                      {
                        v4 = 0;
                        v19 = 0;
                        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 80LL))(v15, &v19);
                        v22[0] = 184;
                        v22[1] = 1;
                        v9 = 0;
                        memset_0(v23, 0, 0xB0uLL);
                        if ( v6
                          && (*(int (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v14 + 32LL))(v14, v13, v22) >= 0 )
                        {
                          v9 = (v6 + v24 - 1) / v6;
                        }
                        v10 = v19 == v9;
                        v5 = pv;
                        LOBYTE(v4) = v10;
                      }
                      ++v7;
                    }
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
                }
                ++v8;
              }
              while ( v4 );
              if ( v7 != v17 )
                v4 = 0;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          CoTaskMemFree(v5);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v4;
}
