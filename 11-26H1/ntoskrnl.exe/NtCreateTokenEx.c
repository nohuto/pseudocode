/*
 * XREFs of NtCreateTokenEx
 * Callers:
 *     DifNtCreateTokenExWrapper
 *     NtCreateToken
 * Callees:
 *     __security_check_cookie
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     SeCaptureAcl
 *     SeCaptureLuidAndAttributesArray
 *     SeCaptureSecurityQos
 *     SeCaptureSid
 *     SeCaptureSidAndAttributesArray
 *     SepCaptureTokenSecurityAttributesInformation
 *     SepCreateTokenEx
 *     SepFreeCapturedTokenSecurityAttributesInformation
 *     SeReleaseAcl
 *     SeReleaseLuidAndAttributesArray
 *     SeReleaseSid
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtCreateTokenEx(
        PHANDLE TokenHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        TOKEN_TYPE Type,
        PLUID AuthenticationId,
        PLARGE_INTEGER ExpirationTime,
        PTOKEN_USER User,
        PTOKEN_GROUPS Groups,
        PTOKEN_PRIVILEGES Privileges,
        PTOKEN_SECURITY_ATTRIBUTES_INFORMATION UserAttributes,
        PTOKEN_SECURITY_ATTRIBUTES_INFORMATION DeviceAttributes,
        PTOKEN_GROUPS DeviceGroups,
        PTOKEN_MANDATORY_POLICY MandatoryPolicy,
        PTOKEN_OWNER Owner,
        PTOKEN_PRIMARY_GROUP PrimaryGroup,
        PTOKEN_DEFAULT_DACL DefaultDacl,
        PTOKEN_SOURCE Source)
{
  char PreviousMode; // di
  NTSTATUS result; // eax
  __int64 QuadPart; // rax
  NTSTATUS v20; // ebx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int Count; // r13d
  unsigned int ULongFromUser; // eax
  _BYTE *v25; // rax
  unsigned int *v26; // r14
  unsigned int v27; // esi
  char v28; // al
  unsigned __int16 *v29; // rax
  _BYTE *v30; // rax
  void *v31; // r12
  void *v32; // r14
  PSID v33; // rsi
  void *v34; // r15
  int v35; // [rsp+20h] [rbp-1E8h]
  __int64 v36; // [rsp+28h] [rbp-1E0h]
  __int64 v37; // [rsp+28h] [rbp-1E0h]
  size_t v38; // [rsp+30h] [rbp-1D8h]
  __int64 v39; // [rsp+30h] [rbp-1D8h]
  unsigned int v40; // [rsp+A0h] [rbp-168h]
  char v41; // [rsp+C0h] [rbp-148h] BYREF
  char v42; // [rsp+C1h] [rbp-147h]
  char v43; // [rsp+C2h] [rbp-146h]
  NTSTATUS v44; // [rsp+C4h] [rbp-144h]
  int v45; // [rsp+C8h] [rbp-140h] BYREF
  char v46; // [rsp+CCh] [rbp-13Ch]
  int v47; // [rsp+D0h] [rbp-138h]
  int v48; // [rsp+D4h] [rbp-134h]
  __int64 v49; // [rsp+D8h] [rbp-130h] BYREF
  unsigned int Policy; // [rsp+E0h] [rbp-128h] BYREF
  int v51; // [rsp+E4h] [rbp-124h]
  __int64 v52; // [rsp+E8h] [rbp-120h] BYREF
  __int64 v53; // [rsp+F0h] [rbp-118h] BYREF
  __int64 v54; // [rsp+F8h] [rbp-110h] BYREF
  PVOID P; // [rsp+100h] [rbp-108h] BYREF
  PVOID v56; // [rsp+108h] [rbp-100h] BYREF
  __int64 v57; // [rsp+110h] [rbp-F8h] BYREF
  __int64 v58; // [rsp+118h] [rbp-F0h] BYREF
  __int64 v59; // [rsp+120h] [rbp-E8h] BYREF
  PSID v60; // [rsp+128h] [rbp-E0h] BYREF
  unsigned int v61; // [rsp+130h] [rbp-D8h]
  int v62; // [rsp+134h] [rbp-D4h]
  __int64 ULong64FromUser; // [rsp+138h] [rbp-D0h] BYREF
  PTOKEN_PRIMARY_GROUP v64; // [rsp+140h] [rbp-C8h]
  volatile void *v65; // [rsp+148h] [rbp-C0h]
  __int64 v66; // [rsp+150h] [rbp-B8h] BYREF
  int v67[2]; // [rsp+158h] [rbp-B0h]
  int v68[2]; // [rsp+160h] [rbp-A8h] BYREF
  _QWORD *v69; // [rsp+168h] [rbp-A0h]
  unsigned int v70; // [rsp+170h] [rbp-98h]
  unsigned int v71; // [rsp+174h] [rbp-94h]
  unsigned int v72; // [rsp+178h] [rbp-90h]
  PTOKEN_DEFAULT_DACL v73; // [rsp+180h] [rbp-88h]
  unsigned int *p_GroupCount; // [rsp+188h] [rbp-80h]
  PTOKEN_SECURITY_ATTRIBUTES_INFORMATION v75; // [rsp+190h] [rbp-78h]
  PTOKEN_SECURITY_ATTRIBUTES_INFORMATION v76; // [rsp+198h] [rbp-70h]
  PTOKEN_MANDATORY_POLICY v77; // [rsp+1A0h] [rbp-68h]
  __int64 v78; // [rsp+1A8h] [rbp-60h] BYREF
  int v79; // [rsp+1B0h] [rbp-58h]
  __int128 Destination; // [rsp+1B8h] [rbp-50h] BYREF

  v48 = Type;
  *(_QWORD *)v67 = ObjectAttributes;
  v62 = DesiredAccess;
  v69 = TokenHandle;
  v75 = UserAttributes;
  v76 = DeviceAttributes;
  p_GroupCount = &DeviceGroups->GroupCount;
  v77 = MandatoryPolicy;
  v64 = PrimaryGroup;
  v73 = DefaultDacl;
  v65 = Source;
  *(_QWORD *)v68 = 0LL;
  v41 = 0;
  v78 = 0LL;
  v79 = 0;
  ULong64FromUser = 0LL;
  v66 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v51 = 0;
  v45 = 0;
  v59 = 0LL;
  v60 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  Destination = 0LL;
  Policy = 0;
  P = 0LL;
  v56 = 0LL;
  v54 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !SeSinglePrivilegeCheck(SeCreateTokenPrivilege, PreviousMode) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( (unsigned int)(v48 - 1) > 1 )
  {
    return STATUS_BAD_TOKEN_TYPE;
  }
  result = SeCaptureSecurityQos(*(__int64 *)v67, PreviousMode, &v41, &v78);
  if ( result >= 0 )
  {
    v43 = PreviousMode;
    v61 = 0;
    v47 = 0;
    v42 = 0;
    HIDWORD(v49) = 0;
    if ( v48 == 2 && !v41 )
    {
      return STATUS_BAD_IMPERSONATION_LEVEL;
    }
    v44 = 0;
    if ( PreviousMode )
    {
      ULong64FromUser = RtlReadULong64FromUser((__int64)AuthenticationId);
    }
    else
    {
      RtlCopyVolatileMemory(&ULong64FromUser, AuthenticationId, 8uLL);
    }
    if ( PreviousMode )
    {
      QuadPart = RtlReadULong64FromUser((__int64)ExpirationTime);
    }
    else
    {
      QuadPart = ExpirationTime->QuadPart;
    }
    v66 = QuadPart;
    v20 = SeCaptureSidAndAttributesArray(User, 1u, PreviousMode, 0LL, 0, v36, v38, (PVOID *)&v57, (unsigned int *)&v49);
    v44 = v20;
    if ( v20 < 0 )
    {
      Count = v61;
    }
    else
    {
      if ( PreviousMode )
      {
        Count = RtlReadULongFromUser(&Groups->GroupCount);
      }
      else
      {
        Count = Groups->GroupCount;
      }
      v70 = Count;
      v20 = SeCaptureSidAndAttributesArray(
              &Groups->Groups[0].Sid,
              Count,
              PreviousMode,
              0LL,
              0,
              v37,
              v39,
              (PVOID *)&v58,
              (unsigned int *)&v45);
      v44 = v20;
      v51 = (v45 - 16 * Count + 3) & 0xFFFFFFFC;
      v45 = v51;
    }
    if ( v20 >= 0 )
    {
      if ( PreviousMode )
      {
        ULongFromUser = RtlReadULongFromUser(&Privileges->PrivilegeCount);
      }
      else
      {
        ULongFromUser = Privileges->PrivilegeCount;
      }
      v47 = ULongFromUser;
      v71 = ULongFromUser;
      v20 = SeCaptureLuidAndAttributesArray(
              Privileges->Privileges,
              ULongFromUser,
              PreviousMode,
              v22,
              v35,
              v37,
              v39,
              &v59,
              &v49);
      v44 = v20;
    }
    if ( Owner )
    {
      if ( v20 < 0 )
      {
LABEL_22:
        if ( v73 && v20 >= 0 )
        {
          v29 = PreviousMode
              ? (unsigned __int16 *)RtlReadULong64FromUser((__int64)v73)
              : (unsigned __int16 *)v73->DefaultDacl;
          if ( v29 )
          {
            v20 = SeCaptureAcl(v29, PreviousMode, v21, v22, 512, v37, (ACL **)&v53, &v49);
            v44 = v20;
          }
        }
        if ( PreviousMode )
        {
          RtlCopyFromUser(&Destination, v65, 0x10uLL);
        }
        else
        {
          RtlCopyVolatileMemory(&Destination, v65, 0x10uLL);
        }
        v26 = p_GroupCount;
        if ( p_GroupCount && v20 >= 0 )
        {
          if ( PreviousMode )
          {
            v27 = RtlReadULongFromUser(p_GroupCount);
          }
          else
          {
            v27 = *p_GroupCount;
          }
          v72 = v27;
          v20 = SeCaptureSidAndAttributesArray(
                  (_QWORD *)v26 + 1,
                  v27,
                  PreviousMode,
                  0LL,
                  0,
                  v37,
                  v39,
                  (PVOID *)&v54,
                  (unsigned int *)&v49);
          v44 = v20;
        }
        else
        {
          v27 = HIDWORD(v49);
        }
        if ( v75 && v20 >= 0 )
        {
          v20 = SepCaptureTokenSecurityAttributesInformation((__int64)v75, 0LL, 1, PreviousMode, 0, &P);
          v44 = v20;
        }
        if ( v76 && v20 >= 0 )
        {
          v20 = SepCaptureTokenSecurityAttributesInformation((__int64)v76, 0LL, 1, PreviousMode, 0, &v56);
          v44 = v20;
        }
        if ( v77 && v20 >= 0 )
        {
          Policy = v77->Policy;
          v28 = 1;
          v46 = 1;
        }
        else
        {
          v28 = v42;
        }
        v31 = (void *)v54;
        v32 = (void *)v52;
        if ( v20 >= 0 )
        {
          v40 = v27;
          v33 = v60;
          v34 = (void *)v59;
          v20 = SepCreateTokenEx(
                  (HANDLE *)v68,
                  PreviousMode,
                  v62,
                  *(volatile void **)v67,
                  v48,
                  SHIDWORD(v78),
                  (__int64)&ULong64FromUser,
                  &v66,
                  (_SID_AND_ATTRIBUTES *)v57,
                  Count,
                  (_SID_AND_ATTRIBUTES *)v58,
                  v51,
                  v47,
                  v59,
                  v60,
                  (void *)v52,
                  (void *)v53,
                  &Destination,
                  (__int64)P,
                  (__int64)v56,
                  v40,
                  (_QWORD *)v54,
                  (_DWORD *)((unsigned __int64)&Policy & -(__int64)(v28 != 0)),
                  0);
        }
        else
        {
          v33 = v60;
          v34 = (void *)v59;
        }
        if ( v57 )
        {
          SeReleaseLuidAndAttributesArray((void *)v57, PreviousMode);
        }
        if ( v58 )
        {
          SeReleaseLuidAndAttributesArray((void *)v58, PreviousMode);
        }
        if ( v34 )
        {
          SeReleaseLuidAndAttributesArray(v34, PreviousMode);
        }
        if ( v33 )
        {
          SeReleaseSid(v33, PreviousMode, 1);
        }
        if ( v32 )
        {
          SeReleaseSid(v32, PreviousMode, 1);
        }
        if ( v53 )
        {
          SeReleaseAcl((void *)v53, PreviousMode);
        }
        if ( v31 )
        {
          SeReleaseLuidAndAttributesArray(v31, PreviousMode);
        }
        if ( P )
        {
          SepFreeCapturedTokenSecurityAttributesInformation(P);
        }
        if ( v56 )
        {
          SepFreeCapturedTokenSecurityAttributesInformation(v56);
        }
        if ( v20 >= 0 )
        {
          if ( PreviousMode )
          {
            RtlWriteULong64ToUser(v69, *(__int64 *)v68);
          }
          else
          {
            *v69 = *(_QWORD *)v68;
          }
        }
        return v20;
      }
      if ( PreviousMode )
      {
        v30 = (_BYTE *)RtlReadULong64FromUser((__int64)Owner);
      }
      else
      {
        v30 = Owner->Owner;
      }
      v20 = SeCaptureSid(v30, PreviousMode, v21, v22, v35, 1, &v60);
      v44 = v20;
    }
    if ( v20 >= 0 )
    {
      if ( PreviousMode )
      {
        v25 = (_BYTE *)RtlReadULong64FromUser((__int64)v64);
      }
      else
      {
        v25 = v64->PrimaryGroup;
      }
      v20 = SeCaptureSid(v25, PreviousMode, v21, v22, v35, 1, (PSID *)&v52);
      v44 = v20;
    }
    goto LABEL_22;
  }
  return result;
}
