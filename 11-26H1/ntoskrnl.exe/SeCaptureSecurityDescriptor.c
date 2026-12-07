/*
 * XREFs of SeCaptureSecurityDescriptor
 * Callers:
 *     AlpcpConnectPort
 *     CmpCopySaclToVirtualKey
 *     IopQuerySecureDeviceClassState
 *     NtCreateWnfStateName
 *     NtOpenObjectAuditAlarm
 *     NtSetSecurityObject
 *     ObpCaptureObjectCreateInformation
 *     PipGetRegistrySecurityWithFallback
 *     SeAccessCheckByType
 *     SepAccessCheckAndAuditAlarm
 *     SeTokenDefaultDaclChangedAuditAlarm
 * Callees:
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadUCharFromUser
 *     RtlReadUShortFromUser
 *     RtlValidAcl
 *     RtlValidSid
 */

__int64 __fastcall SeCaptureSecurityDescriptor(
        unsigned __int16 *Source,
        char a2,
        int a3,
        char a4,
        unsigned __int16 **a5)
{
  unsigned __int16 *v6; // rbx
  unsigned int v7; // r15d
  __int16 UShortFromUser; // r14
  size_t v9; // r8
  _BYTE *v10; // r13
  unsigned __int8 *v11; // rsi
  unsigned __int16 *v12; // rdx
  unsigned __int16 *v13; // r12
  __int16 v14; // r14
  unsigned __int16 v15; // ax
  int v16; // r8d
  int v17; // eax
  unsigned __int8 UCharFromUser; // al
  int v19; // eax
  unsigned int v20; // eax
  unsigned __int8 v21; // al
  int v22; // eax
  unsigned __int16 *PoolWithTag; // rax
  int v24; // esi
  volatile void *v25; // rcx
  unsigned __int16 v27; // ax
  int v28; // ecx
  unsigned __int16 *v29; // rsi
  volatile void *v30; // rcx
  unsigned __int16 *v31; // r14
  volatile void *v32; // rcx
  int v33; // eax
  unsigned __int16 *v34; // rsi
  volatile void *v35; // rcx
  unsigned int Length; // [rsp+20h] [rbp-E8h]
  unsigned int Length_4; // [rsp+24h] [rbp-E4h]
  size_t v38; // [rsp+28h] [rbp-E0h]
  unsigned int v39; // [rsp+30h] [rbp-D8h]
  unsigned int v40; // [rsp+34h] [rbp-D4h]
  unsigned __int8 v41; // [rsp+40h] [rbp-C8h]
  unsigned __int8 v42; // [rsp+44h] [rbp-C4h]
  volatile void *Sourcea; // [rsp+48h] [rbp-C0h]
  volatile void *v44; // [rsp+78h] [rbp-90h]
  __int128 Destination; // [rsp+80h] [rbp-88h] BYREF
  __int128 v46; // [rsp+90h] [rbp-78h]
  unsigned __int16 *v47; // [rsp+A0h] [rbp-68h]
  __int128 v48; // [rsp+A8h] [rbp-60h]
  __int16 v49; // [rsp+110h] [rbp+8h]

  v6 = Source;
  v7 = 0;
  *(_DWORD *)((char *)&v48 + 2) = 0;
  WORD3(v48) = 0;
  Destination = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v41 = 0;
  v38 = 0LL;
  v42 = 0;
  if ( !Source )
  {
    *a5 = 0LL;
    return 0LL;
  }
  if ( !a2 && !a4 )
  {
    goto LABEL_109;
  }
  if ( a2 )
  {
    if ( ((unsigned __int8)Source & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    UShortFromUser = RtlReadUShortFromUser(Source + 1);
  }
  else
  {
    UShortFromUser = Source[1];
  }
  v9 = 20LL;
  if ( UShortFromUser >= 0 )
  {
    v9 = 40LL;
  }
  if ( a2 )
  {
    RtlCopyFromUser(&Destination, v6, v9);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, v6, v9);
  }
  WORD1(Destination) = UShortFromUser;
  if ( (_BYTE)Destination != 1 )
  {
    return 3221225560LL;
  }
  LOWORD(v48) = __PAIR16__(BYTE1(Destination), 1);
  WORD1(v48) = UShortFromUser & 0x7FFF;
  if ( UShortFromUser >= 0 )
  {
    v10 = (_BYTE *)*((_QWORD *)&Destination + 1);
  }
  else if ( DWORD1(Destination) )
  {
    v10 = (char *)v6 + DWORD1(Destination);
  }
  else
  {
    v10 = 0LL;
  }
  *((_QWORD *)&v48 + 1) = v10;
  if ( UShortFromUser >= 0 )
  {
    v11 = (unsigned __int8 *)v46;
    goto LABEL_20;
  }
  if ( DWORD2(Destination) )
  {
    v11 = (unsigned __int8 *)v6 + DWORD2(Destination);
LABEL_20:
    v44 = v11;
    goto LABEL_21;
  }
  v11 = 0LL;
  v44 = 0LL;
LABEL_21:
  if ( UShortFromUser >= 0 )
  {
    v12 = (unsigned __int16 *)*((_QWORD *)&v46 + 1);
  }
  else if ( HIDWORD(Destination) )
  {
    v12 = (unsigned __int16 *)((char *)v6 + HIDWORD(Destination));
  }
  else
  {
    v12 = 0LL;
  }
  Sourcea = v12;
  if ( UShortFromUser >= 0 )
  {
    v13 = v47;
  }
  else if ( (_DWORD)v46 )
  {
    v13 = (unsigned __int16 *)((char *)v6 + (unsigned int)v46);
  }
  else
  {
    v13 = 0LL;
  }
  Length = 0;
  Length_4 = 0;
  v39 = 0;
  v49 = UShortFromUser & 0x10;
  if ( (UShortFromUser & 0x10) != 0 && v12 )
  {
    if ( a2 )
    {
      v27 = RtlReadUShortFromUser(v12 + 1);
      LOBYTE(v12) = (_BYTE)Sourcea;
    }
    else
    {
      v27 = v12[1];
    }
    v28 = v27;
    Length = v27;
    if ( a2 && v27 )
    {
      if ( ((unsigned __int8)v12 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v28 = v27;
    }
    v39 = (v28 + 3) & 0xFFFFFFFC;
    if ( v39 > 0xFFFF || ((v28 + 3) & 0xFFFFFFF8) == 0 )
    {
      return 3221225591LL;
    }
  }
  v40 = 0;
  v14 = UShortFromUser & 4;
  if ( v14 )
  {
    if ( v13 )
    {
      if ( a2 )
      {
        v15 = RtlReadUShortFromUser(v13 + 1);
      }
      else
      {
        v15 = v13[1];
      }
      v16 = v15;
      Length_4 = v15;
      if ( a2 && v15 && ((unsigned __int8)v13 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v17 = v15 + 3;
      v40 = (v16 + 3) & 0xFFFFFFFC;
      if ( v40 > 0xFFFF || (v17 & 0xFFFFFFF8) == 0 )
      {
        return 3221225591LL;
      }
    }
  }
  if ( v10 )
  {
    if ( a2 )
    {
      UCharFromUser = RtlReadUCharFromUser((__int64)(v10 + 1));
    }
    else
    {
      UCharFromUser = v10[1];
    }
    v41 = UCharFromUser;
    v19 = 4 * UCharFromUser + 8;
    LODWORD(v38) = v19;
    if ( a2 && ((unsigned __int8)v10 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v7 = (v19 + 3) & 0xFFFFFFFC;
  }
  v20 = 0;
  if ( v11 )
  {
    if ( a2 )
    {
      v21 = RtlReadUCharFromUser((__int64)(v11 + 1));
    }
    else
    {
      v21 = v11[1];
    }
    v42 = v21;
    v22 = 4 * v21 + 8;
    HIDWORD(v38) = v22;
    if ( a2 && ((unsigned __int8)v11 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v20 = (v22 + 3) & 0xFFFFFFFC;
  }
  PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)(a3 | 0x400), v40 + v7 + v20 + v39 + 20, 'cSeS');
  v6 = PoolWithTag;
  if ( !PoolWithTag )
  {
    return 3221225626LL;
  }
  *(_OWORD *)PoolWithTag = v48;
  *((_DWORD *)PoolWithTag + 4) = (_DWORD)v11;
  PoolWithTag[1] |= 0x8000u;
  if ( v49 && (v24 = (_DWORD)PoolWithTag + 20, Sourcea) )
  {
    v25 = PoolWithTag + 10;
    if ( a2 )
    {
      RtlCopyFromUser(v25, Sourcea, Length);
    }
    else
    {
      RtlCopyVolatileMemory(v25, Sourcea, Length);
    }
    if ( a2 && (Length < 8 || Length != v6[11] || !RtlValidAcl((PACL)(v6 + 10))) )
    {
      goto LABEL_66;
    }
    *((_DWORD *)v6 + 3) = v24 - (_DWORD)v6;
    v6[11] = v39;
    v29 = (unsigned __int16 *)((char *)v6 + v39);
  }
  else
  {
    *((_DWORD *)PoolWithTag + 3) = 0;
    v29 = PoolWithTag;
  }
  if ( v14 && v13 )
  {
    v30 = v29 + 10;
    if ( a2 )
    {
      RtlCopyFromUser(v30, v13, Length_4);
    }
    else
    {
      RtlCopyVolatileMemory(v30, v13, Length_4);
    }
    if ( a2 && (Length_4 < 8 || Length_4 != v29[11] || !RtlValidAcl((PACL)(v29 + 10))) )
    {
LABEL_66:
      ExFreePoolWithTag(v6, 0);
      return 3221225591LL;
    }
    *((_DWORD *)v6 + 4) = (_DWORD)v29 + 20 - (_DWORD)v6;
    v29[11] = v40;
    v31 = (unsigned __int16 *)((char *)v29 + v40);
  }
  else
  {
    *((_DWORD *)v6 + 4) = 0;
    v31 = v29;
  }
  if ( !v10 )
  {
    v33 = 0;
    v34 = v31;
LABEL_107:
    *((_DWORD *)v6 + 1) = v33;
    if ( !v44 )
    {
      *((_DWORD *)v6 + 2) = 0;
LABEL_109:
      *a5 = v6;
      return 0LL;
    }
    v35 = v34 + 10;
    if ( a2 )
    {
      RtlCopyFromUser(v35, v44, HIDWORD(v38));
    }
    else
    {
      RtlCopyVolatileMemory(v35, v44, HIDWORD(v38));
    }
    *((_BYTE *)v34 + 21) = v42;
    if ( !a2 || RtlValidSid(v34 + 10) )
    {
      *((_DWORD *)v6 + 2) = (_DWORD)v34 + 20 - (_DWORD)v6;
      *a5 = v6;
      return 0LL;
    }
    goto LABEL_122;
  }
  v32 = v31 + 10;
  if ( a2 )
  {
    RtlCopyFromUser(v32, v10, (unsigned int)v38);
  }
  else
  {
    RtlCopyVolatileMemory(v32, v10, (unsigned int)v38);
  }
  *((_BYTE *)v31 + 21) = v41;
  if ( !a2 || RtlValidSid(v31 + 10) )
  {
    v33 = (_DWORD)v31 + 20 - (_DWORD)v6;
    v34 = (unsigned __int16 *)((char *)v31 + v7);
    goto LABEL_107;
  }
LABEL_122:
  ExFreePoolWithTag(v6, 0);
  return 3221225592LL;
}
