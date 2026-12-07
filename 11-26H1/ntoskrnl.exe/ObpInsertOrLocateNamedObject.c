/*
 * XREFs of ObpInsertOrLocateNamedObject
 * Callers:
 *     ObpCreateHandle
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     memset_0
 *     ObDereferenceSecurityDescriptor
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpDecrementHandleCount2
 *     ObpDeleteDirectoryName
 *     ObpDereferenceNamedObject
 *     ObpGetObjectSecurity
 *     ObpGrantAccess
 *     ObpIncrementHandleCountEx
 *     ObpLookupObjectName
 *     ObpReferenceNamedObject
 *     ObpReleaseLookupContext
 *     ObpUnlockDirectory
 *     ObReleaseObjectSecurityEx
 *     PsGetCurrentSilo
 *     RtlGetDaclSecurityDescriptor
 *     SeAssignSecurityEx2
 *     SeComputeAutoInheritByObjectTypeEx
 *     SeReleaseSecurityDescriptor
 */

__int64 __fastcall ObpInsertOrLocateNamedObject(
        _KPROCESS *a1,
        char *a2,
        void *a3,
        __int64 a4,
        char a5,
        __int64 a6,
        PVOID *a7)
{
  __int64 *v8; // r14
  unsigned __int64 v10; // rsi
  char v11; // al
  unsigned __int8 v12; // di
  _EJOB *CurrentSilo; // rax
  unsigned __int64 v14; // r15
  int v15; // edi
  _DWORD *v16; // rcx
  __int64 v17; // rdi
  int ObjectSecurity; // esi
  __int64 v19; // rax
  _OWORD *v20; // rax
  __int64 v21; // rdx
  unsigned __int8 v22; // r15
  POBJECT_TYPE v23; // r15
  int v24; // ecx
  _OWORD *v25; // rdx
  int v26; // eax
  PVOID v27; // rcx
  __int64 v28; // rdx
  signed __int64 v29; // rax
  signed __int64 v30; // rtt
  _QWORD *v32; // r9
  _QWORD *v33; // rdi
  char *v34; // r14
  PVOID v35; // rbx
  char *v36; // rbx
  _KPROCESS *v37; // r15
  _DWORD *v38; // rdi
  _QWORD *v39; // rdx
  __int64 v40; // rax
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  ULONG Index[2]; // [rsp+20h] [rbp-E0h]
  __int64 v52; // [rsp+28h] [rbp-D8h]
  __int64 v53; // [rsp+30h] [rbp-D0h]
  PESILO Silo; // [rsp+40h] [rbp-C0h]
  char v55; // [rsp+70h] [rbp-90h] BYREF
  BOOLEAN DaclPresent[3]; // [rsp+71h] [rbp-8Fh] BYREF
  int v57; // [rsp+74h] [rbp-8Ch] BYREF
  PVOID v58; // [rsp+78h] [rbp-88h] BYREF
  PVOID v59; // [rsp+80h] [rbp-80h] BYREF
  BOOLEAN DaclDefaulted[4]; // [rsp+88h] [rbp-78h] BYREF
  int v61; // [rsp+8Ch] [rbp-74h]
  PACL Dacl; // [rsp+90h] [rbp-70h] BYREF
  BOOL v63; // [rsp+98h] [rbp-68h]
  _OWORD *v64; // [rsp+A0h] [rbp-60h]
  PVOID P; // [rsp+A8h] [rbp-58h] BYREF
  PRKPROCESS PROCESS; // [rsp+B0h] [rbp-50h]
  PVOID Object[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v68; // [rsp+C8h] [rbp-38h]
  char *v69; // [rsp+D0h] [rbp-30h]
  PVOID *v70; // [rsp+D8h] [rbp-28h]
  _OWORD v71[4]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v72; // [rsp+120h] [rbp+20h]
  __int64 v73; // [rsp+128h] [rbp+28h]
  __int128 v74; // [rsp+130h] [rbp+30h]
  __int128 v75; // [rsp+140h] [rbp+40h]
  __int128 v76; // [rsp+150h] [rbp+50h]
  __int128 v77; // [rsp+160h] [rbp+60h]
  __int128 v78; // [rsp+170h] [rbp+70h]

  v59 = a3;
  PROCESS = a1;
  v8 = 0LL;
  v70 = a7;
  v58 = 0LL;
  v68 = 0LL;
  *(_OWORD *)Object = 0LL;
  DaclPresent[0] = 0;
  memset_0(v71, 0, 0xA0uLL);
  *a7 = 0LL;
  v10 = (unsigned __int64)(a2 - 48);
  v11 = *(a2 - 22);
  Dacl = 0LL;
  v69 = a2 - 48;
  if ( (v11 & 2) != 0 )
  {
    v8 = (__int64 *)(v10 - (unsigned __int8)ObpInfoMaskToOffset[v11 & 3]);
  }
  v12 = (*(a2 - 21) & 2) == 0;
  CurrentSilo = PsGetCurrentSilo();
  v14 = v10 >> 8;
  v15 = ObpLookupObjectName(
          *(_QWORD *)(a6 + 8),
          (__int64)(v8 + 1),
          *(_DWORD *)a6,
          (POBJECT_TYPE)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(a2 - 24) ^ BYTE1(v10))],
          v12,
          0LL,
          *(_QWORD *)(a6 + 40),
          a2,
          CurrentSilo,
          (struct _ACCESS_STATE *)a4,
          (__int64)Object,
          0LL,
          &v58);
  if ( v15 < 0 )
  {
    ObpDecrementHandleCount2(PROCESS, (__int64)(a2 - 48), 0LL);
    return (unsigned int)v15;
  }
  else
  {
    if ( v58 == a2 )
    {
      v16 = (_DWORD *)*v8;
      v17 = 0LL;
      v59 = 0LL;
      v55 = 0;
      v61 = 0;
      if ( v16 )
      {
        if ( (v16[84] & 8) != 0 || ObpObjectSecurityInheritance )
        {
          v61 = 3;
        }
        ObjectSecurity = ObpGetObjectSecurity((__int64)v16, &v59, &v55, a5);
        if ( ObjectSecurity < 0 )
        {
          goto LABEL_38;
        }
        v17 = (__int64)v59;
      }
      v19 = *v8;
      v64 = (_OWORD *)a4;
      if ( !v19 || (*(_DWORD *)(v19 + 336) & 8) == 0 && !ObpObjectSecurityInheritance )
      {
        goto LABEL_13;
      }
      v16 = *(_DWORD **)(a4 + 64);
      if ( !v16 )
      {
        goto LABEL_13;
      }
      ObjectSecurity = RtlGetDaclSecurityDescriptor(v16, DaclPresent, &Dacl, DaclDefaulted);
      if ( ObjectSecurity >= 0 )
      {
        v40 = *(_QWORD *)(a4 + 64);
        if ( *(_BYTE *)v40 == 1 )
        {
          if ( !Dacl )
          {
            LODWORD(v16) = 4096;
            if ( (*(_WORD *)(v40 + 2) & 0x1000) == 0 )
            {
              v41 = *(_OWORD *)a4;
              v20 = v71;
              v42 = *(_OWORD *)(a4 + 16);
              v64 = v71;
              v71[0] = v41;
              v43 = *(_OWORD *)(a4 + 32);
              v71[1] = v42;
              v44 = *(_OWORD *)(a4 + 48);
              v71[2] = v43;
              v45 = *(_OWORD *)(a4 + 64);
              v71[3] = v44;
              v46 = *(_OWORD *)(a4 + 80);
              v73 = *((_QWORD *)&v45 + 1);
              v72 = 0LL;
              v47 = *(_OWORD *)(a4 + 96);
              v74 = v46;
              v48 = *(_OWORD *)(a4 + 112);
              v75 = v47;
              v49 = *(_OWORD *)(a4 + 128);
              v76 = v48;
              v50 = *(_OWORD *)(a4 + 144);
              v77 = v49;
              v78 = v50;
LABEL_14:
              v21 = *((_QWORD *)v20 + 8);
              LOBYTE(v16) = 0;
              v63 = (int)v16;
              if ( !v21 )
              {
                v63 = v61 != 0;
              }
              v22 = ObHeaderCookie ^ *(a2 - 24) ^ v14;
              Dacl = 0LL;
              v57 = 0;
              v59 = 0LL;
              v23 = (POBJECT_TYPE)ObTypeIndexTable[v22];
              P = 0LL;
              LODWORD(Dacl) = 8;
              ObjectSecurity = SeComputeAutoInheritByObjectTypeEx((__int64)v23, v21, v17, &v57, &Dacl);
              if ( ObjectSecurity < 0 )
              {
                goto LABEL_27;
              }
              v24 = v61 | v57;
              v57 |= v61;
              if ( v63 )
              {
                LODWORD(v52) = 0;
                LOBYTE(Index[0]) = v23 == ObpDirectoryObjectType;
                ObjectSecurity = SeAssignSecurityEx2(
                                   0LL,
                                   *((_OWORD **)v64 + 8),
                                   &P,
                                   0LL,
                                   *(_QWORD *)Index,
                                   v52,
                                   0LL,
                                   v64 + 2,
                                   &v23->TypeInfo.GenericMapping);
                if ( ObjectSecurity < 0 )
                {
                  goto LABEL_27;
                }
                v24 = v57;
              }
              v25 = P;
              if ( !P )
              {
                v25 = (_OWORD *)*((_QWORD *)v64 + 8);
              }
              LODWORD(v52) = v24;
              LOBYTE(Index[0]) = v23 == ObpDirectoryObjectType;
              v26 = SeAssignSecurityEx2(
                      v17,
                      v25,
                      &v59,
                      0LL,
                      *(_QWORD *)Index,
                      v52,
                      &Dacl,
                      v64 + 2,
                      &v23->TypeInfo.GenericMapping);
              v27 = P;
              ObjectSecurity = v26;
              if ( v26 >= 0 )
              {
                if ( P )
                {
                  ExFreePoolWithTag(P, 0);
                }
                LOBYTE(Silo) = KeGetCurrentThread()->PreviousMode;
                LODWORD(v53) = 1;
                ObjectSecurity = guard_dispatch_icall_no_overrides(
                                   (__int64)a2,
                                   3LL,
                                   0LL,
                                   v59,
                                   0LL,
                                   0LL,
                                   v53,
                                   &v23->TypeInfo.GenericMapping,
                                   Silo);
                if ( ObjectSecurity >= 0 )
                {
                  goto LABEL_27;
                }
                v27 = v59;
              }
              if ( v27 )
              {
                ExFreePoolWithTag(v27, 0);
              }
LABEL_27:
              if ( !v17 )
              {
                if ( ObjectSecurity >= 0 )
                {
                  SeReleaseSecurityDescriptor(*(void **)(a6 + 32), *(_BYTE *)(a6 + 16), 1);
                  *(_QWORD *)(a6 + 32) = 0LL;
                  *(_QWORD *)(a4 + 64) = 0LL;
                  goto LABEL_33;
                }
LABEL_38:
                v32 = Object[1];
                v33 = *(_QWORD **)Object[1];
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)Object[1] + 8LL)
                          - 48LL
                          - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(*(_QWORD *)(*(_QWORD *)Object[1] + 8LL)
                                                                          - 22LL) & 3]) = 0LL;
                *v32 = *v33;
                *v33 = 0LL;
                v34 = (char *)v33[1];
                v35 = Object[0];
                ObpUnlockDirectory((__int64)Object);
                ExFreePoolWithTag(v33, 0);
                ObfDereferenceObjectWithTag(v35, 'iDbO');
                if ( ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*(v34 - 24) ^ ((unsigned __int16)((_WORD)v34 - 48) >> 8))) == ObpDirectoryObjectType->Index )
                {
                  ObpDeleteDirectoryName(v34);
                }
                else
                {
                  ObfDereferenceObjectWithTag(v34, 'iDbO');
                }
                ObpReleaseLookupContext((__int64)Object);
                ObpDecrementHandleCount2(PROCESS, (__int64)v69, 0LL);
                return (unsigned int)ObjectSecurity;
              }
              if ( v55 )
              {
                ExFreePoolWithTag((PVOID)v17, 0);
              }
              else
              {
                v28 = *v8;
                _m_prefetchw((const void *)(*v8 - 8));
                v29 = *(_QWORD *)(v28 - 8);
                while ( (v17 ^ (unsigned __int64)v29) < 0xF )
                {
                  v30 = v29;
                  v29 = _InterlockedCompareExchange64((volatile signed __int64 *)(v28 - 8), v29 + 1, v29);
                  if ( v30 == v29 )
                  {
                    goto LABEL_32;
                  }
                }
                ObDereferenceSecurityDescriptor(v17, 1u);
              }
LABEL_32:
              if ( ObjectSecurity >= 0 )
              {
LABEL_33:
                ObpReleaseLookupContext((__int64)Object);
LABEL_34:
                *v70 = v58;
                return (unsigned int)ObjectSecurity;
              }
              goto LABEL_38;
            }
          }
LABEL_13:
          v20 = (_OWORD *)a4;
          goto LABEL_14;
        }
        ObjectSecurity = -1073741736;
      }
      if ( !v17 )
      {
        goto LABEL_38;
      }
      ObReleaseObjectSecurityEx(v17, v55, *v8);
      goto LABEL_32;
    }
    v36 = 0LL;
    if ( Object[0] )
    {
      v36 = (char *)v58 - 48;
      ObpReferenceNamedObject((__int64)v58 - 48);
    }
    ObpReleaseLookupContext((__int64)Object);
    v37 = PROCESS;
    ObpDecrementHandleCount2(PROCESS, v10, 0LL);
    if ( (*(_DWORD *)a6 & 0x80u) != 0 )
    {
      v38 = v59;
      v39 = v58;
      *(_DWORD *)(a4 + 16) = *(_DWORD *)(a4 + 24);
      *(_DWORD *)(a4 + 20) = 0;
      ObjectSecurity = ObpGrantAccess(1, v39, a4, a5, *(_DWORD *)a6, v38);
      if ( ObjectSecurity < 0 )
      {
        if ( v36 )
        {
          ObpDereferenceNamedObject((__int64)v36);
        }
      }
      else
      {
        ObjectSecurity = ObpIncrementHandleCountEx(1u, (__int64)v38, v37, (__int64)v58, a5, *(_DWORD *)a6, 0LL);
        if ( v36 )
        {
          ObpDereferenceNamedObject((__int64)v36);
        }
        if ( ObjectSecurity >= 0 )
        {
          goto LABEL_34;
        }
      }
      ObfDereferenceObject(v58);
      return (unsigned int)ObjectSecurity;
    }
    if ( v36 )
    {
      ObpDereferenceNamedObject((__int64)v36);
    }
    ObfDereferenceObject(v58);
    return 3221225525LL;
  }
}
