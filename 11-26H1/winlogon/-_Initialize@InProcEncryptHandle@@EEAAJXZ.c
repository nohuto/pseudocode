/*
 * XREFs of ?_Initialize@InProcEncryptHandle@@EEAAJXZ @ 0x140053F10
 * Callers:
 *     <none>
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x14000D6CC (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 __fastcall InProcEncryptHandle::_Initialize(InProcEncryptHandle *this)
{
  HMODULE Library; // rax
  DWORD LastError; // ebx
  const wchar_t *v4; // rcx
  int v5; // eax
  FARPROC ProcAddress; // rax
  HMODULE v7; // rcx
  FARPROC v8; // rax
  HMODULE v9; // rcx
  FARPROC v10; // rax
  HMODULE v11; // rcx
  FARPROC v12; // rax
  HMODULE v13; // rcx
  FARPROC v14; // rax
  HMODULE v15; // rcx
  FARPROC v16; // rax
  HMODULE v17; // rcx
  FARPROC v18; // rax
  HMODULE v19; // rcx
  FARPROC v20; // rax
  bool v21; // zf
  int v23; // [rsp+20h] [rbp-28h]

  Library = LoadLibraryExW(L"fveapi.dll", 0LL, 0x800u);
  *((_QWORD *)this + 9) = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "FveOpenVolumeW");
    v7 = (HMODULE)*((_QWORD *)this + 9);
    *((_QWORD *)this + 1) = ProcAddress;
    v8 = GetProcAddress(v7, "FveIsDeviceLockable");
    v9 = (HMODULE)*((_QWORD *)this + 9);
    *((_QWORD *)this + 2) = v8;
    v10 = GetProcAddress(v9, "FveGetDeviceLockoutData");
    v11 = (HMODULE)*((_QWORD *)this + 9);
    *((_QWORD *)this + 3) = v10;
    v12 = GetProcAddress(v11, "FveValidateDeviceLockoutState");
    v13 = (HMODULE)*((_QWORD *)this + 9);
    *((_QWORD *)this + 6) = v12;
    v14 = GetProcAddress(v13, "FveCloseVolume");
    v15 = (HMODULE)*((_QWORD *)this + 9);
    *((_QWORD *)this + 4) = v14;
    v16 = GetProcAddress(v15, "FveLockDevice");
    v17 = (HMODULE)*((_QWORD *)this + 9);
    *((_QWORD *)this + 5) = v16;
    v18 = GetProcAddress(v17, "FveUpdateDeviceLockoutState");
    v19 = (HMODULE)*((_QWORD *)this + 9);
    *((_QWORD *)this + 7) = v18;
    v20 = GetProcAddress(v19, "FveDisableDeviceLockoutState");
    v21 = *((_QWORD *)this + 1) == 0LL;
    *((_QWORD *)this + 8) = v20;
    if ( !v21 )
    {
      if ( *((_QWORD *)this + 2) )
      {
        if ( *((_QWORD *)this + 3) )
        {
          if ( *((_QWORD *)this + 6) )
          {
            if ( *((_QWORD *)this + 4) )
            {
              if ( *((_QWORD *)this + 5) )
              {
                if ( *((_QWORD *)this + 7) )
                {
                  LastError = 0;
                  if ( v20 )
                    return LastError;
                }
              }
            }
          }
        }
      }
    }
    LastError = 1359;
    v4 = L"Missing FVE functions";
    v5 = 186;
  }
  else
  {
    LastError = GetLastError();
    v4 = L"LoadLibraryExW";
    v5 = 137;
  }
  v23 = v5;
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    LastError,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\encrypthandler.cxx",
    v23,
    v4,
    &pPassword);
  if ( (int)LastError > 0 )
    return (unsigned __int16)LastError | 0x80070000;
  return LastError;
}
