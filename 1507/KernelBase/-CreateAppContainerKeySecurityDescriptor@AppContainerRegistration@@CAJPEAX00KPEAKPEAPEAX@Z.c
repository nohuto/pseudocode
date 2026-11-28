/*
 * XREFs of ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z @ 0x180002D08
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800025FC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@Z @ 0x1800B79E8 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@.c)
 * Callees:
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003295C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     SetSecurityDescriptorDacl @ 0x180062C50 (SetSecurityDescriptorDacl.c)
 *     InitializeAcl @ 0x180063260 (InitializeAcl.c)
 *     MakeSelfRelativeSD @ 0x1800638A0 (MakeSelfRelativeSD.c)
 *     InitializeSecurityDescriptor @ 0x180063C50 (InitializeSecurityDescriptor.c)
 *     SetSecurityDescriptorOwner @ 0x180065810 (SetSecurityDescriptorOwner.c)
 *     SetSecurityDescriptorGroup @ 0x180066190 (SetSecurityDescriptorGroup.c)
 *     AddAccessAllowedAceEx @ 0x180067F20 (AddAccessAllowedAceEx.c)
 *     CreateWellKnownSid @ 0x18006FA00 (CreateWellKnownSid.c)
 */

__int64 __fastcall AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
        void *a1,
        void *a2,
        void *a3,
        DWORD a4,
        unsigned int *a5,
        void **a6)
{
  PSECURITY_DESCRIPTOR v8; // rdi
  int v9; // r15d
  PSECURITY_DESCRIPTOR v10; // rsi
  ACL *v11; // rbx
  signed int LastErrorValue; // r14d
  ULONG v13; // eax
  ULONG v14; // eax
  ULONG v15; // eax
  ULONG v16; // eax
  ULONG v17; // ecx
  ULONG v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  void *v22; // rcx
  ULONG v24; // eax
  signed int LastError; // eax
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+30h] [rbp-38h] BYREF
  PSECURITY_DESCRIPTOR pSelfRelativeSecurityDescriptor; // [rsp+38h] [rbp-30h] BYREF
  PSID P; // [rsp+40h] [rbp-28h] BYREF
  PSID pSid; // [rsp+48h] [rbp-20h] BYREF
  PSID Sid; // [rsp+50h] [rbp-18h] BYREF
  DWORD cbSid; // [rsp+B8h] [rbp+50h] BYREF
  PACL pAcl; // [rsp+C0h] [rbp+58h] BYREF
  DWORD AccessMask; // [rsp+C8h] [rbp+60h]

  AccessMask = a4;
  pSecurityDescriptor = 0LL;
  pSelfRelativeSecurityDescriptor = 0LL;
  v8 = 0LL;
  pAcl = 0LL;
  Sid = 0LL;
  v9 = 4;
  pSid = 0LL;
  if ( a3 )
    v9 = 5;
  P = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( a2 )
    ++v9;
  cbSid = 68;
  LastErrorValue = Common::GlobalHeap::Alloc(0x44uLL, &pSid);
  if ( LastErrorValue >= 0 )
  {
    if ( !CreateWellKnownSid(WinLocalSystemSid, 0LL, pSid, &cbSid) )
      goto LABEL_37;
    cbSid = 68;
    LastErrorValue = Common::GlobalHeap::Alloc(0x44uLL, &Sid);
    if ( LastErrorValue >= 0 )
    {
      if ( !CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, Sid, &cbSid) )
        goto LABEL_37;
      cbSid = 68;
      LastErrorValue = Common::GlobalHeap::Alloc(0x44uLL, &P);
      if ( LastErrorValue >= 0 )
      {
        if ( !CreateWellKnownSid(WinCreatorOwnerSid, 0LL, P, &cbSid) )
          goto LABEL_37;
        cbSid = 12 * v9 + 8;
        v13 = RtlLengthSid(Sid);
        cbSid += v13;
        v14 = RtlLengthSid(P);
        cbSid += v14;
        v15 = RtlLengthSid(pSid);
        cbSid += v15;
        v16 = RtlLengthSid(a1);
        v17 = v16 + cbSid;
        cbSid += v16;
        if ( a3 )
        {
          v18 = RtlLengthSid(a3);
          v17 = v18 + cbSid;
          cbSid += v18;
        }
        if ( a2 )
        {
          v24 = RtlLengthSid(a2);
          v17 = v24 + cbSid;
        }
        cbSid = (v17 + 3) & 0xFFFFFFFC;
        v19 = Common::GlobalHeap::Alloc(0x28uLL, &pSecurityDescriptor);
        v8 = pSecurityDescriptor;
        LastErrorValue = v19;
        if ( v19 >= 0 )
        {
          if ( !InitializeSecurityDescriptor(pSecurityDescriptor, 1u) )
            goto LABEL_37;
          v20 = Common::GlobalHeap::Alloc(cbSid, (void **)&pAcl);
          v11 = pAcl;
          LastErrorValue = v20;
          if ( v20 >= 0 )
          {
            if ( InitializeAcl(pAcl, cbSid, 2u)
              && AddAccessAllowedAceEx(v11, 2u, 3u, 0xF003Fu, pSid)
              && AddAccessAllowedAceEx(v11, 2u, 3u, 0x20019u, P)
              && AddAccessAllowedAceEx(v11, 2u, 3u, 0xF003Fu, Sid)
              && AddAccessAllowedAceEx(v11, 2u, 3u, 0xF003Fu, a1)
              && (!a2 || AddAccessAllowedAceEx(v11, 2u, 3u, 0xF003Fu, a2))
              && (!a3 || AddAccessAllowedAceEx(v11, 2u, 3u, AccessMask, a3))
              && SetSecurityDescriptorDacl(v8, 1, v11, 0)
              && SetSecurityDescriptorOwner(v8, a1, 0)
              && SetSecurityDescriptorGroup(v8, a1, 0) )
            {
              cbSid = 0;
              if ( MakeSelfRelativeSD(v8, 0LL, &cbSid) )
              {
                LastErrorValue = -2147024895;
                goto LABEL_35;
              }
              LastErrorValue = NtCurrentTeb()->LastErrorValue;
              if ( LastErrorValue != 122 )
              {
                v8 = pSecurityDescriptor;
                v10 = pSelfRelativeSecurityDescriptor;
                v11 = pAcl;
                if ( LastErrorValue <= 0 )
                  goto LABEL_35;
                LastErrorValue = (unsigned __int16)LastErrorValue;
LABEL_44:
                LastErrorValue |= 0x80070000;
                goto LABEL_35;
              }
              v21 = Common::GlobalHeap::Alloc(cbSid, &pSelfRelativeSecurityDescriptor);
              v8 = pSecurityDescriptor;
              LastErrorValue = v21;
              v10 = pSelfRelativeSecurityDescriptor;
              if ( v21 < 0 )
              {
LABEL_34:
                v11 = pAcl;
                goto LABEL_35;
              }
              if ( MakeSelfRelativeSD(pSecurityDescriptor, pSelfRelativeSecurityDescriptor, &cbSid) )
              {
                v22 = v10;
                v10 = 0LL;
                LastErrorValue = 0;
                *a5 = -2147483641;
                *a6 = v22;
                goto LABEL_34;
              }
              LastError = GetLastError();
              v11 = pAcl;
LABEL_42:
              LastErrorValue = LastError;
              if ( LastError <= 0 )
                goto LABEL_35;
              LastErrorValue = (unsigned __int16)LastError;
              goto LABEL_44;
            }
LABEL_37:
            LastError = GetLastError();
            goto LABEL_42;
          }
        }
      }
    }
  }
LABEL_35:
  Common::GlobalHeap::Free(P);
  Common::GlobalHeap::Free(pSid);
  Common::GlobalHeap::Free(Sid);
  Common::GlobalHeap::Free(v11);
  Common::GlobalHeap::Free(v10);
  Common::GlobalHeap::Free(v8);
  return (unsigned int)LastErrorValue;
}
