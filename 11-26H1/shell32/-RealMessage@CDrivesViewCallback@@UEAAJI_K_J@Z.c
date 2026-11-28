/*
 * XREFs of ?RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z @ 0x180199810
 * Callers:
 *     <none>
 * Callees:
 *     Create_IEnumUICommand @ 0x1802F38A0 (Create_IEnumUICommand.c)
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x18049DE2C (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDrivesViewCallback::RealMessage(CDrivesViewCallback *this, int a2, __int64 a3, __int64 a4)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx

  v4 = a2 - 1;
  if ( v4 )
  {
    v5 = v4 - 13;
    if ( !v5 )
      return (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 13) + 24LL))(*((_QWORD *)this + 13), a4);
    v6 = v5 - 3;
    if ( v6 )
    {
      v7 = v6 - 10;
      if ( v7 )
      {
        v8 = v7 - 20;
        if ( !v8 )
          return SFVCB_OnAddPropertyPages(0LL, a4);
        v9 = v8 - 12;
        if ( v9 )
        {
          v10 = v9 - 4;
          if ( !v10 )
            return StringCchCopyW(
                     (unsigned __int16 *)(a4 + 520),
                     0x104uLL,
                     L"mshelp://windows/?id=b8f62a7d-381a-4253-a52e-04883e076bbe");
          if ( v10 != 21 )
            return 2147500037LL;
          *(_OWORD *)a4 = 0LL;
          *(_QWORD *)(a4 + 16) = 0LL;
          Create_IEnumUICommand(this, &off_180613660, 11LL);
        }
        else if ( a3 == 1 )
        {
          *(_DWORD *)a4 = 2;
        }
      }
      else
      {
        *(_DWORD *)a4 = (unsigned int)IsOS_OS_SERVERADMINUI() != 0 ? 4 : 6;
      }
    }
    else if ( (_DWORD)a3 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 32LL))(*((_QWORD *)this + 13));
    }
  }
  return 0LL;
}
