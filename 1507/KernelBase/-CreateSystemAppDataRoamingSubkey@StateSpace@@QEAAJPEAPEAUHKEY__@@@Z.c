/*
 * XREFs of ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18003A9E4
 * Callers:
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18000200C (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x18003B1FC (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 * Callees:
 *     AppContainerDeriveSidFromMoniker @ 0x180030790 (AppContainerDeriveSidFromMoniker.c)
 *     RegCreateKeyExW @ 0x180034860 (RegCreateKeyExW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18003840C (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x18003A23C (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?StringCchCatW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18003B2BC (-StringCchCatW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     ?Win32FromResult@@YAKJ@Z @ 0x1800B1A5C (-Win32FromResult@@YAKJ@Z.c)
 */

__int64 __fastcall StateSpace::CreateSystemAppDataRoamingSubkey(unsigned __int16 **this, HKEY *a2)
{
  unsigned int StructuredSystemAppDataPath; // ebx
  unsigned int v4; // edi
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v6; // r12
  PVOID v8; // r14
  void *v9; // rsi
  ACL *v10; // r15
  NTSTATUS v11; // eax
  ULONG v12; // eax
  int DaclSecurityDescriptor; // eax
  ULONG v14; // edi
  ACL *v15; // rax
  ULONG v16; // edi
  int v17; // eax
  PVOID v18; // rax
  ULONG v19; // eax
  BOOLEAN DaclPresent[4]; // [rsp+50h] [rbp-49h] BYREF
  WORD Control; // [rsp+54h] [rbp-45h] BYREF
  BOOLEAN DaclDefaulted[4]; // [rsp+58h] [rbp-41h] BYREF
  ULONG LengthNeeded; // [rsp+5Ch] [rbp-3Dh] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-39h] BYREF
  DWORD dwDisposition; // [rsp+68h] [rbp-31h] BYREF
  PSID pSid; // [rsp+70h] [rbp-29h] BYREF
  ULONG Revision; // [rsp+78h] [rbp-21h] BYREF
  PACL Dacl; // [rsp+80h] [rbp-19h] BYREF
  struct StateSpace::BucketRootPath *v29; // [rsp+88h] [rbp-11h] BYREF
  PVOID Ace; // [rsp+90h] [rbp-9h] BYREF
  HKEY hKey; // [rsp+98h] [rbp-1h] BYREF
  HKEY *v32; // [rsp+A0h] [rbp+7h]
  ULONG Information; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v34; // [rsp+ACh] [rbp+13h]

  v32 = a2;
  hKey = 0LL;
  phkResult = 0LL;
  dwDisposition = 0;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath(
                                  (StateSpace *)this,
                                  &hKey,
                                  (unsigned __int16 ***)&v29);
  if ( !StructuredSystemAppDataPath )
  {
    v4 = *((_DWORD *)v29 + 2) + 5;
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v4);
    v6 = Heap;
    if ( Heap )
    {
      StructuredSystemAppDataPath = CommonHelper::StringCchCopyW(Heap, v4, *(const unsigned __int16 **)v29);
      if ( StructuredSystemAppDataPath )
        goto LABEL_8;
      StructuredSystemAppDataPath = CommonHelper::StringCchCatW(v6, v4, L"\\PSR");
      if ( StructuredSystemAppDataPath )
        goto LABEL_8;
      StructuredSystemAppDataPath = RegCreateKeyExW(hKey, v6, 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, &dwDisposition);
      if ( StructuredSystemAppDataPath )
        goto LABEL_8;
      if ( dwDisposition != 1 )
      {
LABEL_7:
        *v32 = phkResult;
        goto LABEL_8;
      }
      Dacl = 0LL;
      pSid = 0LL;
      v8 = 0LL;
      LengthNeeded = 0;
      v9 = 0LL;
      v10 = 0LL;
      v11 = NtQuerySecurityObject(phkResult, 4u, 0LL, 0, &LengthNeeded);
      v12 = RtlNtStatusToDosErrorNoTeb(v11);
      StructuredSystemAppDataPath = v12;
      if ( v12 )
      {
        if ( v12 != 122 )
          goto LABEL_31;
        StructuredSystemAppDataPath = 0;
        v8 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, LengthNeeded);
        if ( !v8 )
          goto LABEL_48;
        DaclSecurityDescriptor = NtQuerySecurityObject(phkResult, 4u, v8, LengthNeeded, &LengthNeeded);
        if ( DaclSecurityDescriptor < 0
          || (DaclPresent[0] = 0,
              DaclDefaulted[0] = 0,
              DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(v8, DaclPresent, &Dacl, DaclDefaulted),
              DaclSecurityDescriptor < 0) )
        {
LABEL_49:
          v19 = RtlNtStatusToDosErrorNoTeb(DaclSecurityDescriptor);
          goto LABEL_50;
        }
        if ( Dacl )
        {
          Information = 0;
          v34 = 8LL;
          DaclSecurityDescriptor = RtlQueryInformationAcl(Dacl, &Information, 0xCu, AclSizeInformation);
          if ( DaclSecurityDescriptor >= 0 )
          {
            v14 = v34 + 80;
            v15 = (ACL *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v34 + 80));
            v10 = v15;
            if ( !v15 )
            {
              StructuredSystemAppDataPath = 14;
              goto LABEL_31;
            }
            DaclSecurityDescriptor = RtlCreateAcl(v15, v14, 2u);
            v16 = 0;
            if ( DaclSecurityDescriptor >= 0 )
            {
              v17 = AppContainerDeriveSidFromMoniker(this[3], &pSid);
              if ( v17 < 0 )
              {
                v19 = Win32FromResult(v17);
LABEL_50:
                StructuredSystemAppDataPath = v19;
                goto LABEL_31;
              }
              DaclSecurityDescriptor = RtlAddAccessAllowedAceEx(v10, 2u, 0, 1u, pSid);
              if ( DaclSecurityDescriptor >= 0 )
              {
                if ( Information )
                {
                  do
                  {
                    Ace = 0LL;
                    DaclSecurityDescriptor = RtlGetAce(Dacl, v16, &Ace);
                    if ( DaclSecurityDescriptor < 0 )
                      goto LABEL_49;
                    DaclSecurityDescriptor = RtlAddAce(v10, 2u, 0xFFFFFFFF, Ace, *((unsigned __int16 *)Ace + 1));
                    if ( DaclSecurityDescriptor < 0 )
                      goto LABEL_49;
                  }
                  while ( ++v16 < Information );
                }
                v18 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
                v9 = v18;
                if ( v18 )
                {
                  DaclSecurityDescriptor = RtlCreateSecurityDescriptor(v18, 1u);
                  if ( DaclSecurityDescriptor >= 0 )
                  {
                    DaclSecurityDescriptor = RtlSetDaclSecurityDescriptor(v9, 1u, v10, 0);
                    if ( DaclSecurityDescriptor >= 0 )
                    {
                      Control = 0;
                      Revision = 0;
                      DaclSecurityDescriptor = RtlGetControlSecurityDescriptor(v8, &Control, &Revision);
                      if ( DaclSecurityDescriptor >= 0 )
                      {
                        DaclSecurityDescriptor = RtlSetControlSecurityDescriptor(v9, Control & 0x500, Control & 0x500);
                        if ( DaclSecurityDescriptor >= 0 )
                        {
                          DaclSecurityDescriptor = NtSetSecurityObject(phkResult, 4u, v9);
                          if ( DaclSecurityDescriptor >= 0 )
                          {
LABEL_31:
                            if ( pSid )
                            {
                              RtlFreeSid(pSid);
                              pSid = 0LL;
                            }
                            if ( v8 )
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
                            if ( v9 )
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
                            if ( v10 )
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
                            if ( !StructuredSystemAppDataPath )
                              goto LABEL_7;
LABEL_8:
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
                            if ( !StructuredSystemAppDataPath )
                              return StructuredSystemAppDataPath;
                            goto LABEL_42;
                          }
                        }
                      }
                    }
                  }
                  goto LABEL_49;
                }
LABEL_48:
                StructuredSystemAppDataPath = 14;
                goto LABEL_31;
              }
            }
          }
          goto LABEL_49;
        }
      }
      StructuredSystemAppDataPath = 1359;
      goto LABEL_31;
    }
    StructuredSystemAppDataPath = 14;
  }
LABEL_42:
  if ( phkResult )
    RegCloseKey(phkResult);
  return StructuredSystemAppDataPath;
}
