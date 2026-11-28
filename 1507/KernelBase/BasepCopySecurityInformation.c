/*
 * XREFs of BasepCopySecurityInformation @ 0x180044B74
 * Callers:
 *     ReplaceFileExInternal @ 0x180041BF0 (ReplaceFileExInternal.c)
 *     BaseCopyStream @ 0x180047104 (BaseCopyStream.c)
 * Callees:
 *     LocalFree @ 0x18000FDB0 (LocalFree.c)
 *     BasepCopyCreatorOwnerACE @ 0x1800436D8 (BasepCopyCreatorOwnerACE.c)
 *     GetSecurityDescriptorControl @ 0x1800437E0 (GetSecurityDescriptorControl.c)
 *     BasepCopyFileCallback @ 0x180046F40 (BasepCopyFileCallback.c)
 *     IsSetSecurityInfoPresent @ 0x180077E00 (IsSetSecurityInfoPresent.c)
 */

__int64 __fastcall BasepCopySecurityInformation(
        __int64 a1,
        void *a2,
        int a3,
        __int64 a4,
        HANDLE a5,
        int a6,
        SECURITY_INFORMATION SecurityInfo,
        __int64 a8,
        char a9,
        _DWORD *a10,
        int a11)
{
  SECURITY_INFORMATION v11; // edi
  unsigned __int8 v14; // r14
  SECURITY_INFORMATION v15; // r15d
  __int64 v16; // rbx
  HANDLE v17; // r13
  int v18; // r12d
  int v19; // r8d
  int v20; // edx
  __int64 v21; // r9
  ULONG v22; // r15d
  PVOID AceByType; // rax
  int v24; // r15d
  bool v25; // al
  bool v27; // cf
  DWORD v28; // eax
  ACL *v29; // rcx
  DWORD v30; // eax
  PSID v31; // r8
  PACL v32; // rdx
  PACL v33; // rcx
  __int64 v34; // rdx
  WORD pControl; // [rsp+48h] [rbp-59h] BYREF
  PACL Acl; // [rsp+50h] [rbp-51h] BYREF
  PVOID P; // [rsp+58h] [rbp-49h] BYREF
  PACL pDacl; // [rsp+60h] [rbp-41h] BYREF
  PSID v39; // [rsp+68h] [rbp-39h] BYREF
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [rsp+70h] [rbp-31h] BYREF
  DWORD dwRevision; // [rsp+78h] [rbp-29h] BYREF
  PSID ppsidOwner; // [rsp+80h] [rbp-21h] BYREF
  PACL ppSacl; // [rsp+88h] [rbp-19h] BYREF
  PSID psidGroup; // [rsp+90h] [rbp-11h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+98h] [rbp-9h] BYREF
  PSECURITY_DESCRIPTOR v46; // [rsp+A0h] [rbp-1h] BYREF
  bool v47; // [rsp+E8h] [rbp+47h]
  signed __int32 v49; // [rsp+F8h] [rbp+57h] BYREF

  v49 = a3;
  v11 = SecurityInfo;
  pDacl = 0LL;
  Acl = 0LL;
  ppSacl = 0LL;
  v14 = 0;
  P = 0LL;
  v15 = SecurityInfo;
  v47 = 0;
  ppsidOwner = 0LL;
  psidGroup = 0LL;
  v39 = 0LL;
  ppSecurityDescriptor = 0LL;
  v46 = 0LL;
  hMem = 0LL;
  pControl = 0;
  dwRevision = 0;
  if ( !a1 || !a4 || !(unsigned __int8)IsSetSecurityInfoPresent() )
    goto LABEL_106;
  if ( (a9 & 8) == 0 )
  {
    if ( (v11 & 0xFFFFFFDF) != 0 )
    {
      v34 = a8;
      if ( a8 )
      {
        *(_QWORD *)(a8 + 40) = a5;
        *(_DWORD *)(v34 + 20) = 1;
        *(_DWORD *)(v34 + 24) = 50;
        *(_QWORD *)(v34 + 64) = 0LL;
        *(_QWORD *)(v34 + 32) = a2;
      }
      if ( (unsigned int)BasepCopyFileCallback(20LL) )
        goto LABEL_29;
      goto LABEL_30;
    }
LABEL_106:
    v14 = 1;
    goto LABEL_30;
  }
  v16 = a8;
  v17 = a5;
  if ( (v11 & 4) != 0 )
  {
    v27 = a3 < 0;
    v18 = a6;
    if ( !v27 || (a6 & 0x40000) == 0 )
    {
      v11 &= ~4u;
      if ( a8 )
      {
        *(_QWORD *)(a8 + 32) = a2;
        *(_DWORD *)(v16 + 20) = 1;
        *(_DWORD *)(v16 + 24) = 5;
        *(_QWORD *)(v16 + 64) = 0LL;
        *(_QWORD *)(v16 + 40) = v17;
      }
      if ( !(unsigned int)BasepCopyFileCallback(16LL) )
        goto LABEL_30;
    }
  }
  else
  {
    v18 = a6;
  }
  if ( (v15 & 3) == 0 || (_bittest(&v49, 0x1Fu) & ((v18 & 0x80000) != 0)) != 0 )
    goto LABEL_8;
  v11 &= 0xFFFFFFFC;
  if ( v16 )
  {
    *(_QWORD *)(v16 + 32) = a2;
    *(_DWORD *)(v16 + 20) = 1;
    *(_DWORD *)(v16 + 24) = 5;
    *(_QWORD *)(v16 + 64) = 0LL;
    *(_QWORD *)(v16 + 40) = v17;
  }
  if ( (unsigned int)BasepCopyFileCallback(17LL) )
  {
LABEL_8:
    v19 = v49;
    v20 = a6;
    if ( (v15 & 8) != 0 && (a6 & v49 & 0x1000000) == 0 )
    {
      v11 &= ~8u;
      if ( v16 )
      {
        *(_QWORD *)(v16 + 32) = a2;
        *(_DWORD *)(v16 + 20) = 1;
        *(_DWORD *)(v16 + 24) = 1314;
        *(_QWORD *)(v16 + 64) = 0LL;
        *(_QWORD *)(v16 + 40) = v17;
      }
      if ( !(unsigned int)BasepCopyFileCallback(19LL) )
        goto LABEL_30;
      v20 = a6;
      v19 = v49;
    }
    if ( (v15 & 0x20) != 0 && ((v20 & 0x80040000) != -2147221504 || v19 >= 0) )
      v11 &= ~0x20u;
    if ( (v15 & 0x10) == 0 || (v19 & 0x80020000) != 0 && (v20 & 0x80000) != 0 )
      goto LABEL_109;
    v11 &= ~0x10u;
    if ( v16 )
    {
      *(_QWORD *)(v16 + 32) = a2;
      *(_DWORD *)(v16 + 20) = 1;
      *(_DWORD *)(v16 + 24) = 5;
      *(_QWORD *)(v16 + 64) = 0LL;
      *(_QWORD *)(v16 + 40) = v17;
    }
    if ( (unsigned int)BasepCopyFileCallback(19LL) )
    {
LABEL_109:
      if ( v11 )
      {
        if ( a11 )
          v15 = v11 | 1;
        v22 = GetSecurityInfo(a2, SE_FILE_OBJECT, v15, &ppsidOwner, &psidGroup, &pDacl, &Acl, &ppSecurityDescriptor);
        if ( !v22 )
        {
          if ( (v11 & 0x20) != 0 )
          {
            AceByType = RtlFindAceByType(Acl, 0x12u, 0LL);
            v24 = a11;
            v25 = AceByType != 0LL;
            v47 = v25;
            if ( (a11 || v25) && GetSecurityInfo(v17, SE_FILE_OBJECT, 0x20u, 0LL, 0LL, 0LL, &ppSacl, &v46) )
              v11 &= ~0x20u;
          }
          else
          {
            v24 = a11;
          }
          if ( !pDacl )
            v11 &= ~4u;
          if ( !Acl )
            v11 &= 0xFFFFFFC7;
          if ( (v11 & 0xC) != 0 && !GetSecurityDescriptorControl(ppSecurityDescriptor, &pControl, &dwRevision) )
          {
            *a10 = 1;
            goto LABEL_30;
          }
          if ( (v11 & 4) != 0 )
          {
            v11 |= (pControl & 0x1000) != 0 ? 0x80000000 : 0x20000000u;
            if ( v24 )
            {
              v30 = GetSecurityInfo(v17, SE_FILE_OBJECT, 1u, &v39, 0LL, 0LL, 0LL, &hMem);
              v31 = v39;
              if ( v30 )
                v31 = 0LL;
              v39 = v31;
              BasepCopyCreatorOwnerACE(pDacl, ppsidOwner, v31);
            }
          }
          if ( (v11 & 8) != 0 )
          {
            if ( (pControl & 0x2000) != 0 )
              v11 |= 0x40000000u;
            else
              v11 |= 0x10000000u;
          }
          if ( (v11 & 0x20) == 0 )
          {
LABEL_28:
            while ( v11 )
            {
              v28 = SetSecurityInfo(v17, SE_FILE_OBJECT, v11, ppsidOwner, psidGroup, pDacl, Acl);
              if ( !v28 )
                break;
              if ( (v11 & 3) != 0 )
              {
                if ( v16 )
                {
                  *(_DWORD *)(v16 + 24) = v28;
                  *(_QWORD *)(v16 + 32) = a2;
                  *(_DWORD *)(v16 + 20) = 1;
                  *(_QWORD *)(v16 + 64) = 0LL;
                  *(_QWORD *)(v16 + 40) = v17;
                }
                if ( !(unsigned int)BasepCopyFileCallback(18LL) )
                  goto LABEL_30;
                v11 &= 0xFFFFFFFC;
              }
              else
              {
                if ( v16 )
                {
                  *(_DWORD *)(v16 + 24) = v28;
                  *(_QWORD *)(v16 + 32) = a2;
                  *(_DWORD *)(v16 + 20) = 1;
                  *(_QWORD *)(v16 + 64) = 0LL;
                  *(_QWORD *)(v16 + 40) = v17;
                }
                if ( !(unsigned int)BasepCopyFileCallback(16LL) )
                  goto LABEL_30;
                v11 = 0;
              }
            }
            goto LABEL_29;
          }
          if ( v24 )
          {
            v32 = Acl;
            LOBYTE(v21) = 1;
            v33 = ppSacl;
          }
          else
          {
            if ( !v47 )
            {
LABEL_45:
              v29 = Acl;
              if ( P )
                v29 = (ACL *)P;
              Acl = v29;
              goto LABEL_28;
            }
            v32 = ppSacl;
            v21 = 0LL;
            v33 = Acl;
          }
          if ( (int)RtlpMergeSecurityAttributeInformation(v33, v32, &P, v21) < 0 )
            goto LABEL_28;
          goto LABEL_45;
        }
        if ( RtlGetLastNtStatus() != -1073741637 )
          goto LABEL_90;
        if ( v16 )
        {
          *(_QWORD *)(v16 + 32) = a2;
          *(_DWORD *)(v16 + 20) = 1;
          *(_DWORD *)(v16 + 24) = 50;
          *(_QWORD *)(v16 + 64) = 0LL;
          *(_QWORD *)(v16 + 40) = v17;
        }
        if ( !(unsigned int)BasepCopyFileCallback(20LL) )
        {
LABEL_90:
          RtlSetLastWin32Error(v22);
          *a10 = 1;
          goto LABEL_30;
        }
      }
LABEL_29:
      v14 = 1;
    }
  }
LABEL_30:
  if ( ppSecurityDescriptor )
    LocalFree(ppSecurityDescriptor);
  if ( hMem )
    LocalFree(hMem);
  if ( v46 )
    LocalFree(v46);
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v14;
}
