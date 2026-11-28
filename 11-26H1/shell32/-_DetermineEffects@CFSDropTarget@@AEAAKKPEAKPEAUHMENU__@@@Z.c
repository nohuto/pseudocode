/*
 * XREFs of ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x1800DD588
 * Callers:
 *     ?DragOver@CFSDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1800DD430 (-DragOver@CFSDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1800DDFE0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180227D90 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?_FilterFileContents@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1800A3700 (-_FilterFileContents@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSDropTarget::_DetermineEffects(CFSDropTarget *this, unsigned int a2, unsigned int *a3, HMENU a4)
{
  __int64 v5; // rcx
  unsigned int v6; // r10d
  unsigned int v7; // ebx
  int v8; // r12d
  unsigned int v10; // r14d
  unsigned int v11; // r15d
  __int64 v12; // rdi
  unsigned int *v13; // rdx
  unsigned int v14; // [rsp+40h] [rbp-C0h]
  int v16; // [rsp+48h] [rbp-B8h]
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v20[3]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v21; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v22; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v23; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v24[8]; // [rsp+90h] [rbp-70h] BYREF
  LPVOID pv[255]; // [rsp+98h] [rbp-68h]

  *a3 &= ~*((_DWORD *)this + 23);
  v5 = *((_QWORD *)this + 8);
  v6 = 0;
  v7 = 1;
  v21 = 0;
  v23 = 0;
  v20[0] = a4;
  v20[1] = 0LL;
  v20[2] = 0LL;
  v19 = 0LL;
  if ( v5 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, 1LL, &v19) >= 0 )
    {
      do
      {
        v22 = 0;
        v16 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, unsigned int *))(*(_QWORD *)v19 + 24LL))(
                v19,
                64LL,
                v24,
                &v22);
        v8 = v16;
        if ( v16 >= 0 )
        {
          v10 = 0;
          v14 = 0;
          if ( v22 )
          {
            do
            {
              v11 = 0;
              v12 = 32LL * v10;
              do
              {
                if ( **((_WORD **)&CFSDropTarget::rgFmtsInOrder + 3 * (int)v11) == *(_WORD *)&v24[v12]
                  && *((_DWORD *)&CFSDropTarget::rgFmtsInOrder + 6 * (int)v11 + 2) == LODWORD(pv[4 * v10 + 1])
                  && (*((_DWORD *)&CFSDropTarget::rgFmtsInOrder + 6 * (int)v11 + 3) & (__int64)pv[4 * v10 + 2]) != 0 )
                {
                  v13 = &v21;
                  if ( v21 )
                    v13 = 0LL;
                  ((void (__fastcall *)(CFSDropTarget *, _BYTE *, _QWORD, _QWORD, unsigned int *, unsigned int *, unsigned __int64))*(&funcs_1800DD77C + 3 * (int)v11))(
                    this,
                    &v24[v12],
                    a2,
                    *a3,
                    &v23,
                    v13,
                    (unsigned __int64)v20 & -(__int64)(a4 != 0LL));
                }
                ++v11;
              }
              while ( v11 < 0xC );
              CoTaskMemFree(pv[4 * v10]);
              v10 = v14 + 1;
              v14 = v10;
            }
            while ( v10 < v22 );
            v8 = v16;
          }
        }
      }
      while ( !v8 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v6 = v21;
  }
  *a3 &= v23;
  if ( !v6 || (v6 & *a3) != 0 )
  {
    return v6;
  }
  else if ( (*(_BYTE *)a3 & 1) == 0 )
  {
    v7 = 2;
    if ( (*(_BYTE *)a3 & 2) == 0 )
      return *(_BYTE *)a3 & 4;
  }
  return v7;
}
