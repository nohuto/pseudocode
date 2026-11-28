/*
 * XREFs of ?WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180137D40
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::WindowlessDraw(
        CPropertyControlBase *this,
        HDC a2,
        const struct tagRECT *a3,
        int a4)
{
  COLORREF v8; // edx
  COLORREF v9; // edi
  void *v10; // rdx
  HGDIOBJ v11; // rbp
  __int64 (__fastcall *v12)(char *, HDC, __int128 *, _QWORD, _DWORD); // rax
  __int64 v13; // rcx
  unsigned int v14; // esi
  __int64 v15; // r8
  __int128 v17; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v18[16]; // [rsp+40h] [rbp-58h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_BaseControl_WindowlessDraw_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  v8 = *((_DWORD *)this + 30);
  v9 = -1;
  if ( v8 != -1879048193 )
    v9 = SetTextColor(a2, v8);
  v10 = (void *)*((_QWORD *)this + 19);
  v11 = 0LL;
  if ( v10 )
    v11 = SelectObject(a2, v10);
  v12 = *(__int64 (__fastcall **)(char *, HDC, __int128 *, _QWORD, _DWORD))(*((_QWORD *)this - 9) + 80LL);
  v17 = (__int128)*a3;
  v14 = v12((char *)this - 72, a2, &v17, a4 & 0xFFFFFFF9, 0);
  if ( v11 )
    SelectObject(a2, v11);
  if ( v9 != -1879048193 )
    SetTextColor(a2, v9);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v13,
      &Properties_BaseControl_WindowlessDraw_Stop,
      v15,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  return v14;
}
