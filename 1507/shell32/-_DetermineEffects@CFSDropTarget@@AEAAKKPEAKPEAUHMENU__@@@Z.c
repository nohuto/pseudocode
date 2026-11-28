/*
 * XREFs of ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x180425178
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804237F0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CFSDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x180423A60 (-DragOver@CFSDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180423AD0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSDropTarget::_DetermineEffects(CFSDropTarget *this, unsigned int a2, unsigned int *a3, HMENU a4)
{
  unsigned int v4; // r14d
  HMENU v5; // rsi
  __int64 v6; // rdi
  int v8; // ecx
  unsigned int v9; // eax
  char *v10; // r13
  __int64 v11; // r15
  int v12; // edx
  _WORD *v13; // rax
  unsigned int *v14; // rbx
  unsigned __int64 v15; // rsi
  unsigned int v17; // [rsp+40h] [rbp-C0h]
  int v18; // [rsp+44h] [rbp-BCh]
  int v20; // [rsp+4Ch] [rbp-B4h]
  __int64 v23; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v24[2]; // [rsp+68h] [rbp-98h] BYREF
  int v25; // [rsp+78h] [rbp-88h]
  unsigned int v26; // [rsp+80h] [rbp-80h] BYREF
  BOOL v27; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v28; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v29[8]; // [rsp+90h] [rbp-70h] BYREF
  LPVOID pv[255]; // [rsp+98h] [rbp-68h]

  v4 = 0;
  *a3 &= ~*((_DWORD *)this + 21);
  v5 = a4;
  v6 = *((_QWORD *)this + 7);
  v26 = 0;
  v27 = 0;
  v24[0] = a4;
  v24[1] = 0LL;
  v25 = 0;
  if ( v6 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 64LL))(v6, 1LL, &v23) >= 0 )
    {
      do
      {
        v20 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, unsigned int *))(*(_QWORD *)v23 + 24LL))(
                v23,
                64LL,
                v29,
                &v28);
        v8 = v20;
        if ( v20 >= 0 )
        {
          v9 = 0;
          v17 = 0;
          if ( v28 )
          {
            do
            {
              v10 = (char *)&unk_180675298;
              v11 = 4LL * v9;
              v12 = 0;
              v13 = &v29[v11 * 8];
              v18 = 0;
              do
              {
                if ( **((_WORD **)v10 - 1) == *v13
                  && *(_DWORD *)v10 == LODWORD(pv[v11 + 1])
                  && ((__int64)pv[v11 + 2] & *((_DWORD *)v10 + 1)) != 0 )
                {
                  v14 = &v26;
                  v15 = (unsigned __int64)v24 & -(__int64)(v5 != 0LL);
                  if ( v26 )
                    v14 = 0LL;
                  (*((void (__fastcall **)(CFSDropTarget *, _BYTE *, _QWORD, _QWORD, BOOL *, unsigned int *, unsigned __int64))v10
                   + 1))(
                    this,
                    &v29[v11 * 8],
                    a2,
                    *a3,
                    &v27,
                    v14,
                    v15);
                  v12 = v18;
                  v5 = a4;
                }
                ++v12;
                v10 += 24;
                v18 = v12;
                v13 = &v29[v11 * 8];
              }
              while ( (unsigned __int64)v12 < 0xE );
              CoTaskMemFree(pv[v11]);
              v9 = v17 + 1;
              v17 = v9;
            }
            while ( v9 < v28 );
            v8 = v20;
          }
        }
      }
      while ( !v8 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    v4 = v26;
  }
  *a3 &= v27;
  if ( (v4 & *a3) == 0 )
  {
    if ( (*(_BYTE *)a3 & 1) != 0 )
    {
      return 1;
    }
    else if ( (*(_BYTE *)a3 & 2) != 0 )
    {
      return 2;
    }
    else
    {
      return *(_BYTE *)a3 & 4;
    }
  }
  return v4;
}
