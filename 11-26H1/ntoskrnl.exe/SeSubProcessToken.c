/*
 * XREFs of SeSubProcessToken
 * Callers:
 *     PspInitializeProcessSecurity
 * Callees:
 *     __security_check_cookie
 *     EtwTimLogProhibitChildProcessCreation
 *     Feature_2275824952__private_IsEnabledDeviceUsageNoInline
 *     Feature_AgentId2__private_IsEnabledDeviceUsageNoInline
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObInsertObjectEx
 *     PsReferenceEffectiveToken
 *     RtlQueryElevationFlags
 *     RtlSubAuthorityCountSid
 *     RtlSubAuthoritySid
 *     SeCreateAccessState
 *     SeDeleteAccessState
 *     SepAddAgentIdClaimToToken
 *     SepAddTokenOriginClaim
 *     SepAppendAceToTokenObjectAcl
 *     SepCreateAccessStateFromSubjectContext
 *     SepCreateAppContainerToken
 *     SepDeleteAccessState
 *     SepDereferenceAntiTamperEntry
 *     SepDereferenceLowBoxNumberEntry
 *     SepDesktopAppxSubProcessToken
 *     SepDuplicateToken
 *     SepFinalizeTokenAcls
 *     SepGetAgentIdFromOriginClaim
 *     SepLocateTokenIntegrity
 *     SepMandatorySubProcessToken
 *     SepSetProcessUniqueAttribute
 *     SepSetTokenAllApplicationPackagesPolicy
 *     SepSetTokenAntiTamperEntry
 *     SepSetTokenBnoIsolation
 *     SepSetTokenLowboxNumber
 *     SepSetTokenLowboxNumberEntry
 *     SepSetTokenSessionById
 *     SepSetTrustLevelForProcessToken
 *     SeTokenGetNoChildProcessRestricted
 *     SeTokenIsNoChildProcessRestrictionEnforced
 */

__int64 __fastcall SeSubProcessToken(
        const UNICODE_STRING *a1,
        __int64 a2,
        PVOID *a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        int a9,
        __int128 *a10,
        char *a11)
{
  char v14; // di
  char v15; // si
  BOOLEAN v16; // r14
  unsigned int v17; // edi
  void *v18; // rax
  BOOLEAN *v19; // rdx
  void *v20; // rbx
  int inserted; // ebx
  __int64 v22; // rdx
  UNICODE_STRING *v23; // r9
  __int64 v24; // rax
  bool v25; // cf
  __int64 v26; // rdx
  char v27; // di
  __int64 v28; // r14
  char v29; // r12
  ULONG v30; // r15d
  PSID *TokenIntegrity; // rax
  PSID v32; // rbx
  int v33; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD *v35; // rcx
  unsigned int v36; // r8d
  _DWORD *v37; // rcx
  __int64 v38; // r8
  int v39; // eax
  bool v40; // sf
  unsigned int v41; // eax
  _DWORD *v42; // rdi
  __int64 v43; // r9
  int v44; // eax
  const UNICODE_STRING *v45; // rdi
  int v46; // r14d
  PSID *v47; // rax
  PSID *v48; // rbx
  PSID v49; // rdi
  int v50; // ecx
  ULONG v51; // eax
  PSID v52; // rdi
  PVOID v53; // r8
  __int64 v54; // rbx
  PVOID v55; // rcx
  const UNICODE_STRING *v56; // rdx
  __int64 v57; // r8
  char *v58; // rcx
  __int64 v60; // [rsp+28h] [rbp-D8h]
  PVOID Object; // [rsp+48h] [rbp-B8h] BYREF
  char v62; // [rsp+50h] [rbp-B0h] BYREF
  BOOLEAN AuditOnly; // [rsp+51h] [rbp-AFh] BYREF
  BOOLEAN Enforced; // [rsp+52h] [rbp-AEh] BYREF
  BOOLEAN UnlessSecure; // [rsp+53h] [rbp-ADh] BYREF
  char v66; // [rsp+54h] [rbp-ACh] BYREF
  char v67[3]; // [rsp+55h] [rbp-ABh] BYREF
  int v68; // [rsp+58h] [rbp-A8h]
  _RTL_ELEVATION_FLAGS Flags; // [rsp+5Ch] [rbp-A4h] BYREF
  int v70; // [rsp+60h] [rbp-A0h] BYREF
  const UNICODE_STRING *v71; // [rsp+68h] [rbp-98h] BYREF
  void *v72; // [rsp+70h] [rbp-90h] BYREF
  __int64 v73; // [rsp+78h] [rbp-88h]
  UNICODE_STRING *v74; // [rsp+80h] [rbp-80h]
  __int64 v75; // [rsp+88h] [rbp-78h]
  __int128 *v76; // [rsp+90h] [rbp-70h]
  PVOID *v77; // [rsp+98h] [rbp-68h]
  char *v78; // [rsp+A0h] [rbp-60h]
  _BYTE v79[48]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v80[48]; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v81; // [rsp+108h] [rbp+8h] BYREF
  PVOID v82; // [rsp+118h] [rbp+18h]
  struct _LIST_ENTRY *Flink; // [rsp+120h] [rbp+20h]
  struct _ACCESS_STATE AccessState; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v85[28]; // [rsp+1D0h] [rbp+D0h] BYREF

  v75 = a8;
  v76 = a10;
  v77 = a3;
  v71 = a1;
  v68 = a4;
  v14 = a4;
  v73 = a6;
  v78 = a11;
  Object = 0LL;
  memset(v79, 0, 44);
  HIDWORD(v81) = 0;
  memset_0(&AccessState, 0, sizeof(AccessState));
  memset_0(v85, 0, sizeof(v85));
  Enforced = 0;
  UnlessSecure = 0;
  AuditOnly = 0;
  memset(v80, 0, 44);
  if ( (unsigned int)Feature_2275824952__private_IsEnabledDeviceUsageNoInline() )
  {
    Object = 0LL;
  }
  *a3 = 0LL;
  *(_WORD *)a11 = 0;
  a11[2] = 0;
  v62 = 0;
  v15 = 0;
  v66 = 0;
  v67[0] = 0;
  v72 = 0LL;
  v74 = 0LL;
  SeTokenGetNoChildProcessRestricted((PACCESS_TOKEN)a2, &Enforced, &UnlessSecure, &AuditOnly);
  v16 = Enforced;
  if ( Enforced || AuditOnly )
  {
    v17 = -1073740643;
    if ( (*(_DWORD *)a6 & 2) != 0 )
    {
      v70 = 0;
      Flags.Flags = 0;
      v18 = (void *)PsReferenceEffectiveToken(
                      (__int64)KeGetCurrentThread(),
                      0x74726853u,
                      &v70,
                      (bool *)&AuditOnly,
                      (int *)&Flags,
                      0LL);
      v20 = v18;
      if ( v70 == 2 && (int)Flags.Flags < 2
        || (v17 = SeTokenIsNoChildProcessRestrictionEnforced(v18, v19) != 0 ? 0xC000049D : 0, v70 != 1) )
      {
        if ( v20 )
        {
          ObfDereferenceObjectWithTag(v20, 'trhS');
        }
      }
      else
      {
        ObFastDereferenceObject(
          (signed __int64 *)&KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors,
          (ULONG_PTR)v20,
          0x74726853u);
      }
    }
    inserted = 0;
    if ( *(_DWORD *)(a6 + 8) != 1 )
    {
      inserted = v17;
    }
    if ( ((HIDWORD(a1[95].Buffer) & 1) == 0 || *(_QWORD *)&a1[100].Length)
      && inserted < 0
      && (!UnlessSecure || !*(_DWORD *)(a6 + 12)) )
    {
      v22 = *(_QWORD *)(a6 + 24);
      v23 = (UNICODE_STRING *)((v22 + 112) & -(__int64)(v22 != 0));
      v24 = v22 + 96;
      v25 = v22 != 0;
      v26 = *(_QWORD *)(a6 + 16);
      v74 = (UNICODE_STRING *)(v24 & -(__int64)v25);
      EtwTimLogProhibitChildProcessCreation((v16 != 0) + 1, v26, v74, v23);
      if ( v16 )
      {
        goto LABEL_20;
      }
    }
    v14 = v68;
  }
  v28 = 0LL;
  v29 = 0;
  v30 = 0;
  if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() )
  {
    Flags.Flags = 0;
    RtlQueryElevationFlags(&Flags);
    if ( ((Flags.Flags >> 3) & 3) == 2
      && (*(_DWORD *)(*(_QWORD *)(a2 + 216) + 40LL) & 4) != 0
      && (*(_DWORD *)(a2 + 200) & 0x8001000) == 0x8001000
      && (v14 & 2) != 0 )
    {
      v29 = 1;
      TokenIntegrity = (PSID *)SepLocateTokenIntegrity(a2);
      if ( TokenIntegrity )
      {
        v32 = *TokenIntegrity;
        v33 = *RtlSubAuthorityCountSid(*TokenIntegrity);
        if ( (_BYTE)v33 )
        {
          v30 = *RtlSubAuthoritySid(v32, v33 - 1);
        }
      }
    }
  }
  memset(&v79[8], 0, 20);
  *(_DWORD *)v79 = 48;
  *(_OWORD *)&v79[32] = 0LL;
  if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline()
    && *(_QWORD *)(v73 + 32) )
  {
    v60 = *(_QWORD *)(v73 + 32);
    *(_DWORD *)v80 = 48;
    *(_QWORD *)&v80[8] = 0LL;
    *(_DWORD *)&v80[24] = 1536;
    *(_QWORD *)&v80[16] = 0LL;
    *(_OWORD *)&v80[32] = 0LL;
    inserted = SepCreateAppContainerToken(0LL, &Object, 0xF01FFu, v80, 0, v60);
    if ( inserted < 0 )
    {
      goto LABEL_21;
    }
  }
  else
  {
    inserted = SepDuplicateToken(a2, v79, 0, 1, 0, 0, 1, (char **)&Object);
    if ( inserted < 0 )
    {
LABEL_20:
      Object = 0LL;
LABEL_21:
      v27 = 0;
      goto LABEL_22;
    }
  }
  IsEnabledDeviceUsageNoInline = Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline();
  v35 = Object;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    if ( !_bittest((const signed __int32 *)Object + 50, 0xEu) )
    {
      goto LABEL_55;
    }
    v41 = *((_DWORD *)Object + 30);
    if ( v41 == a5 )
    {
      goto LABEL_55;
    }
    SepDereferenceLowBoxNumberEntry(v41, *((_QWORD *)Object + 135));
    *((_QWORD *)Object + 135) = 0LL;
    SepSetTokenSessionById((__int64)Object, a5, 0, 0LL, 0LL);
    *((_DWORD *)Object + 30) = a5;
    inserted = SepSetTokenLowboxNumber((__int64)Object, *((unsigned __int8 **)Object + 98));
    v40 = inserted < 0;
    goto LABEL_50;
  }
  v36 = *((_DWORD *)Object + 30);
  if ( v36 != a5 )
  {
    if ( _bittest((const signed __int32 *)Object + 50, 0xEu) )
    {
      SepDereferenceLowBoxNumberEntry(v36, *((_QWORD *)Object + 135));
      *((_QWORD *)Object + 135) = 0LL;
      inserted = SepSetTokenLowboxNumberEntry((__int64)Object, a5, *((unsigned __int8 **)Object + 98));
      if ( inserted < 0 )
      {
        goto LABEL_21;
      }
      v35 = Object;
    }
    v28 = v35[183];
    if ( v28 )
    {
      v35[183] = 0LL;
      v37 = Object;
      v38 = *((_QWORD *)Object + 147);
      if ( v38 )
      {
        v39 = SepSetTokenAntiTamperEntry((__int64)Object, a5, *(unsigned __int8 **)(v38 + 16), *(_QWORD *)(v28 + 48));
        v37 = Object;
        inserted = v39;
      }
      SepDereferenceAntiTamperEntry(v37[30], v28);
      v28 = 0LL;
      v40 = inserted < 0;
LABEL_50:
      if ( v40 )
      {
        goto LABEL_21;
      }
      v35 = Object;
    }
  }
LABEL_55:
  SepSetTokenSessionById((__int64)v35, a5, 0, 0LL, (_QWORD *)v28);
  *((_DWORD *)Object + 30) = a5;
  v42 = (_DWORD *)v73;
  *((_DWORD *)Object + 50) &= ~0x200000u;
  if ( (*v42 & 1) != 0 )
  {
    *((_DWORD *)Object + 50) |= 0x80000u;
    if ( (*v42 & 4) != 0 )
    {
      *((_DWORD *)Object + 50) |= 0x100000u;
    }
  }
  inserted = SepSetTokenBnoIsolation((__int64)Object, 0, 0LL, 0, (struct _KLOCK_ENTRIES *)v28);
  if ( inserted < 0 )
  {
    goto LABEL_21;
  }
  v44 = v42[1];
  v45 = v71;
  inserted = SepDesktopAppxSubProcessToken((PERESOURCE *)Object, (__int64)v71, 0LL, v43, v44, &v66, v67);
  if ( inserted < 0 )
  {
    goto LABEL_21;
  }
  v46 = v68 & 2;
  inserted = SepMandatorySubProcessToken((void *)(a2 & -(__int64)(v46 != 0)), (__int64)Object, (__int64)v45, &v72);
  if ( inserted < 0 )
  {
    goto LABEL_21;
  }
  if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline()
    && v29
    && v30
    && (v47 = (PSID *)SepLocateTokenIntegrity((__int64)Object), (v48 = v47) != 0LL)
    && ((v49 = *v47, v50 = *RtlSubAuthorityCountSid(*v47), (_BYTE)v50)
      ? (v51 = *RtlSubAuthoritySid(v49, v50 - 1))
      : (v51 = 0),
        v51 < v30) )
  {
    *RtlSubAuthoritySid(v49, 0) = v30;
    v52 = *v48;
    if ( v30 >= 0x2000 )
    {
      *((_DWORD *)Object + 50) |= 0x2000u;
    }
  }
  else
  {
    v52 = v72;
  }
  inserted = SepSetTrustLevelForProcessToken((__int64)Object, (__int64)v71, &v62);
  if ( inserted < 0 )
  {
    goto LABEL_75;
  }
  if ( (SepTokenSingletonAttributesConfig & 3) == 3 )
  {
    inserted = SepSetProcessUniqueAttribute((__int64)Object);
    if ( inserted < 0 )
    {
      goto LABEL_75;
    }
  }
  v53 = Object;
  if ( (*((_DWORD *)Object + 50) & 0x4000) != 0 && (a7 & 1) != 0 )
  {
    inserted = SepSetTokenAllApplicationPackagesPolicy((__int64)Object, a7);
    if ( inserted < 0 )
    {
      goto LABEL_75;
    }
    v53 = Object;
  }
  v54 = v75;
  if ( v75 )
  {
    SepAddTokenOriginClaim(v75, a9, (__int64)v53, 0);
  }
  if ( (unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline() )
  {
    v71 = 0LL;
    if ( SepGetAgentIdFromOriginClaim(v54, a9, &v71) )
    {
      v55 = Object;
      if ( (*((_DWORD *)Object + 292) & 2) != 0 )
      {
        goto LABEL_92;
      }
      v56 = v71;
      if ( !v71 || !v71->Length )
      {
        if ( !v74 )
        {
          goto LABEL_92;
        }
        v56 = v74;
      }
      inserted = SepAddAgentIdClaimToToken((__int64)Object, v56, L"WINDOWS");
      if ( inserted < 0 )
      {
        goto LABEL_75;
      }
      *((_DWORD *)Object + 292) |= 2u;
    }
  }
  v55 = Object;
LABEL_92:
  if ( v76 )
  {
    inserted = SepSetTokenBnoIsolation(
                 (__int64)v55,
                 *((_BYTE *)v76 + 32),
                 v76,
                 *((_DWORD *)v76 + 4),
                 *((struct _KLOCK_ENTRIES **)v76 + 3));
    if ( inserted >= 0 )
    {
      v55 = Object;
      goto LABEL_95;
    }
LABEL_75:
    v15 = v62;
    v27 = 0;
    goto LABEL_22;
  }
LABEL_95:
  if ( !v46 || v52 )
  {
    v15 = 1;
  }
  else
  {
    v15 = v62;
  }
  if ( v15 )
  {
    v82 = v55;
    *(_QWORD *)&v81 = 0LL;
    DWORD2(v81) = 0;
    Flink = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
    SepCreateAccessStateFromSubjectContext(&v81, &AccessState, v85, 0, 0LL);
  }
  else
  {
    SeCreateAccessState(&AccessState, v85, 0, 0LL);
  }
  v27 = 1;
  inserted = ObInsertObjectEx(Object, &AccessState, 0, 0, 0, 0LL, 0LL);
  if ( inserted >= 0 )
  {
    if ( !(unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline()
      || (v57 = *(_QWORD *)(v73 + 32)) == 0
      || (inserted = SepAppendAceToTokenObjectAcl((__int64)Object, 983551, *(_WORD **)(*(_QWORD *)(v57 + 8) + 16LL)),
          inserted >= 0) )
    {
      SepFinalizeTokenAcls(Object);
      *((_BYTE *)Object + 204) = v68 & 1;
      *v77 = Object;
      v58 = v78;
      v78[1] = v66;
      v58[2] = v67[0];
      *v58 = v15;
LABEL_25:
      if ( v15 )
      {
        SepDeleteAccessState((__int64)&AccessState);
      }
      else
      {
        SeDeleteAccessState((__int64)&AccessState);
      }
      return (unsigned int)inserted;
    }
  }
  else
  {
    Object = 0LL;
  }
LABEL_22:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v27 )
  {
    goto LABEL_25;
  }
  return (unsigned int)inserted;
}
