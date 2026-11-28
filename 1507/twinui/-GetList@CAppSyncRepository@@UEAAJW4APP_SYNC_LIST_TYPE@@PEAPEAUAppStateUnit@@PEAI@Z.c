/*
 * XREFs of ?GetList@CAppSyncRepository@@UEAAJW4APP_SYNC_LIST_TYPE@@PEAPEAUAppStateUnit@@PEAI@Z @ 0x1805699D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_GetAt@CAppSyncRepository@@AEAAJPEAUHKEY__@@KPEAUAppStateUnit@@@Z @ 0x180569CE4 (-_GetAt@CAppSyncRepository@@AEAAJPEAUHKEY__@@KPEAUAppStateUnit@@@Z.c)
 *     ?_GetRootKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEAPEAUHKEY__@@@Z @ 0x18056A10C (-_GetRootKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CAppSyncRepository::GetList(__int64 a1, __int64 a2, _QWORD *a3, DWORD *a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  signed int RootKey; // edi
  LSTATUS v9; // eax
  char *v10; // rbx
  int v11; // eax
  CAppSyncRepository *v12; // rcx
  DWORD v13; // eax
  __int64 v14; // rsi
  void *v16; // [rsp+60h] [rbp-10h] BYREF
  DWORD cSubKeys; // [rsp+B0h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+B8h] [rbp+48h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
  RootKey = CAppSyncRepository::_GetRootKey(v7, v6, &hKey);
  if ( RootKey >= 0 )
  {
    cSubKeys = 0;
    v9 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    RootKey = v9;
    if ( v9 > 0 )
      RootKey = (unsigned __int16)v9 | 0x80070000;
    if ( RootKey >= 0 )
    {
      v10 = 0LL;
      v16 = 0LL;
      if ( is_mul_ok(cSubKeys, 0x90uLL) )
      {
        v11 = CTCoAllocPolicy::Alloc((void *)cSubKeys, 1, 144LL * cSubKeys, &v16);
        v10 = (char *)v16;
        RootKey = v11;
        if ( v11 >= 0 )
        {
          v13 = cSubKeys;
          v14 = 0LL;
          if ( cSubKeys )
          {
            while ( RootKey >= 0 )
            {
              RootKey = CAppSyncRepository::_GetAt(v12, hKey, v14, (struct AppStateUnit *)&v10[144 * v14]);
              v14 = (unsigned int)(v14 + 1);
              v13 = cSubKeys;
              if ( (unsigned int)v14 >= cSubKeys )
                goto LABEL_11;
            }
          }
          else
          {
LABEL_11:
            if ( RootKey >= 0 )
            {
              *a4 = v13;
              *a3 = v10;
              v10 = 0LL;
            }
          }
        }
      }
      else
      {
        RootKey = -2147024362;
      }
      CoTaskMemFree(v10);
    }
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  return (unsigned int)RootKey;
}
