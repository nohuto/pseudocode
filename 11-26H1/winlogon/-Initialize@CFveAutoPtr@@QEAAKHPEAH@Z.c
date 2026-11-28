/*
 * XREFs of ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x14000C9E0
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140048894 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x14000D6CC (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     EasGetOSVolume @ 0x140051D30 (EasGetOSVolume.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?SortEASLockoutData@@YAXPEAU_USER_COUNT_ENTRY@@K@Z @ 0x1400A5100 (-SortEASLockoutData@@YAXPEAU_USER_COUNT_ENTRY@@K@Z.c)
 *     ?UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z @ 0x1400A5188 (-UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z.c)
 *     ?CreateEncryptHandle@EncryptHandle@@SAJPEAPEAV1@W4EncryptHandlerType@@@Z @ 0x1400A55A8 (-CreateEncryptHandle@EncryptHandle@@SAJPEAPEAV1@W4EncryptHandlerType@@@Z.c)
 *     ?CheckThirdPartyStatus@@YAKPEAH@Z @ 0x1400A5D44 (-CheckThirdPartyStatus@@YAKPEAH@Z.c)
 *     ?SQMBitLockerIfNeeded@@YAXXZ @ 0x1400A6004 (-SQMBitLockerIfNeeded@@YAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFveAutoPtr::Initialize(CFveAutoPtr *this, __int64 a2, int *a3)
{
  int OSVolume; // eax
  __int64 v6; // r8
  unsigned int v7; // ebx
  int v8; // r13d
  const wchar_t *v9; // rbp
  int v10; // edx
  const wchar_t *v11; // rax
  unsigned int v12; // eax
  int v13; // ebx
  BOOL v14; // eax
  bool v15; // zf
  _QWORD *v16; // rbx
  int EncryptHandle; // eax
  _QWORD *v18; // r15
  int v19; // eax
  int v20; // eax
  unsigned int *v21; // rsi
  int v22; // eax
  unsigned int v23; // ebp
  HANDLE ProcessHeap; // rax
  LPVOID v25; // rax
  int v26; // eax
  unsigned int *v28; // [rsp+20h] [rbp-288h]
  unsigned int *v29; // [rsp+20h] [rbp-288h]
  unsigned int *v30; // [rsp+20h] [rbp-288h]
  unsigned int *v31; // [rsp+20h] [rbp-288h]
  int v32[4]; // [rsp+40h] [rbp-268h] BYREF
  _BYTE v33[528]; // [rsp+50h] [rbp-258h] BYREF

  memset_0(v33, 0, 0x208uLL);
  v32[0] = 0;
  if ( a3 )
    *a3 = 0;
  OSVolume = EasGetOSVolume(v33);
  v6 = (unsigned int)OSVolume;
  if ( OSVolume )
  {
    if ( OSVolume < 0 )
    {
      v7 = (unsigned __int16)OSVolume;
      if ( (OSVolume & 0x1FFF0000) != 0x70000 )
        v7 = OSVolume;
    }
    else
    {
      v7 = 0;
    }
    v8 = 708;
    v9 = L"EasGetOSVolume";
    v10 = 707;
LABEL_9:
    v11 = v9;
    goto LABEL_46;
  }
  v12 = CheckThirdPartyStatus(v32);
  v7 = v12;
  if ( !v12 )
  {
    v13 = v32[0];
    v14 = v32[0] == 0;
    *((_DWORD *)this + 27) = v14;
    if ( !v14 )
      SQMBitLockerIfNeeded();
    v15 = v13 == 0;
    v16 = (_QWORD *)((char *)this + 128);
    EncryptHandle = EncryptHandle::CreateEncryptHandle((char *)this + 128, v15);
    v6 = (unsigned int)EncryptHandle;
    if ( EncryptHandle )
    {
      if ( EncryptHandle < 0 )
      {
        v7 = (unsigned __int16)EncryptHandle;
        if ( (EncryptHandle & 0x1FFF0000) != 0x70000 )
          v7 = EncryptHandle;
        if ( v7 == 126 && a3 )
          *a3 = 1;
      }
      else
      {
        v7 = 0;
      }
      v8 = 733;
      v9 = L"EncryptHandle::CreateEncryptHandle";
      v10 = 732;
      goto LABEL_9;
    }
    v18 = (_QWORD *)((char *)this + 120);
    v19 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64, char *))(*(_QWORD *)*v16 + 8LL))(
            *v16,
            v33,
            1LL,
            (char *)this + 120);
    v6 = (unsigned int)v19;
    if ( v19 )
    {
      if ( v19 < 0 )
      {
        v7 = (unsigned __int16)v19;
        if ( (v19 & 0x1FFF0000) != 0x70000 )
          v7 = v19;
      }
      else
      {
        v7 = 0;
      }
      v8 = 741;
      v9 = L"OpenVolume";
      v10 = 740;
      goto LABEL_9;
    }
    v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v16 + 16LL))(*v16, *v18, 0LL);
    *((_DWORD *)this + 1) = v20 == 0;
    if ( !v20 )
    {
      v21 = (unsigned int *)((char *)this + 16);
      v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(*(_QWORD *)*v16 + 40LL))(
              *v16,
              *v18,
              *((_QWORD *)this + 1),
              (char *)this + 16);
      v6 = (unsigned int)v22;
      if ( v22 )
      {
        if ( v22 < 0 )
        {
          v7 = (unsigned __int16)v22;
          if ( (v22 & 0x1FFF0000) != 0x70000 )
            v7 = v22;
        }
        else
        {
          v7 = 0;
        }
        v8 = 755;
        v10 = 754;
LABEL_45:
        v11 = L"EasGetDeviceLockoutData";
        v9 = L"EasGetDeviceLockoutData";
LABEL_46:
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v6,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          v10,
          v11,
          &pPassword);
        LODWORD(v30) = v8;
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v7,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          v30,
          v9,
          &pPassword);
        if ( !v7 )
          goto LABEL_53;
        goto LABEL_50;
      }
      v23 = *v21;
      if ( *v21 )
      {
        ProcessHeap = GetProcessHeap();
        v25 = HeapAlloc(ProcessHeap, 8u, v23);
        *((_QWORD *)this + 1) = v25;
        if ( !v25 )
        {
          v7 = 14;
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            14LL,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
            764,
            L"HeapAlloc",
            &pPassword);
          goto LABEL_50;
        }
        v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID, char *))(*(_QWORD *)*v16 + 40LL))(
                *v16,
                *v18,
                v25,
                (char *)this + 16);
        v6 = (unsigned int)v26;
        if ( v26 )
        {
          if ( v26 < 0 )
          {
            v7 = (unsigned __int16)v26;
            if ( (v26 & 0x1FFF0000) != 0x70000 )
              v7 = v26;
          }
          else
          {
            v7 = 0;
          }
          v8 = 772;
          v10 = 771;
          goto LABEL_45;
        }
      }
      v7 = UnpackEASLockoutData(
             *((unsigned __int8 **)this + 1),
             *v21,
             (struct _USER_COUNT_ENTRY **)this + 3,
             (unsigned int *)this + 8,
             (unsigned int *)this + 9);
      if ( v7 )
      {
        LODWORD(v31) = 783;
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v7,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          v31,
          L"UnpackEASLockoutData",
          &pPassword);
        goto LABEL_50;
      }
      SortEASLockoutData(*((struct _USER_COUNT_ENTRY **)this + 3), *((_DWORD *)this + 8));
    }
    v7 = 0;
    goto LABEL_53;
  }
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    v12,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    715,
    L"CheckThirdPartyStatus",
    &pPassword);
  LODWORD(v28) = 716;
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    v7,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    v28,
    L"CheckThirdPartyStatus",
    &pPassword);
LABEL_50:
  LODWORD(v29) = 802;
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    v7,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    v29,
    L"Transforming the fvewarpper object to perform registry only check",
    &pPassword);
  *((_DWORD *)this + 1) = 0;
LABEL_53:
  *(_DWORD *)this = 1;
  return v7;
}
