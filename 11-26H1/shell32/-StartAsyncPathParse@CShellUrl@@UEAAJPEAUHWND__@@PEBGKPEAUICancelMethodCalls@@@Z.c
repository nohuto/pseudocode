/*
 * XREFs of ?StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z @ 0x18046B3A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     ??_GCAsyncParseInitData@@QEAAPEAXI@Z @ 0x180469F30 (--_GCAsyncParseInitData@@QEAAPEAXI@Z.c)
 *     ?Clone@CShellUrl@@QEAAJPEAV1@@Z @ 0x180469F5C (-Clone@CShellUrl@@QEAAJPEAV1@@Z.c)
 */

__int64 __fastcall CShellUrl::StartAsyncPathParse(
        CShellUrl *this,
        HWND a2,
        const unsigned __int16 *a3,
        int a4,
        struct ICancelMethodCalls *punk)
{
  signed int Error; // ebx
  _QWORD *v10; // rdi
  _DWORD *v11; // rax
  PWSTR v12; // rax

  Error = -2147024882;
  v10 = operator new(0x20uLL);
  if ( v10 )
  {
    v11 = operator new(0x78uLL);
    if ( v11 )
    {
      v11[2] = 1;
      *(_QWORD *)v11 = &CShellUrl::`vftable';
      *((_QWORD *)v11 + 2) = 0LL;
      *((_QWORD *)v11 + 3) = 0LL;
      *((_QWORD *)v11 + 4) = 0LL;
      *((_QWORD *)v11 + 5) = 0LL;
      *((_QWORD *)v11 + 6) = 0LL;
      *((_QWORD *)v11 + 9) = 0LL;
      *((_QWORD *)v11 + 14) = 0LL;
    }
    v10[2] = v11;
    if ( v11 )
    {
      if ( (int)CShellUrl::Clone((CShellUrl *)v11, this) >= 0 )
      {
        IUnknown_Set((IUnknown **)(v10[2] + 112LL), punk);
        *((_DWORD *)v10 + 6) = a4;
        *v10 = a2;
        v12 = StrDupW(a3);
        v10[1] = v12;
        if ( v12 )
        {
          if ( (unsigned int)SHQueueUserWorkItem(CShellUrl::_StartAsyncParse, v10, 0LL, 0LL, 0LL, 0LL, 24) )
            return 0;
          Error = ResultFromLastError();
          if ( Error >= 0 )
            return (unsigned int)Error;
        }
      }
    }
    CAsyncParseInitData::`scalar deleting destructor'((HLOCAL *)v10);
  }
  return (unsigned int)Error;
}
