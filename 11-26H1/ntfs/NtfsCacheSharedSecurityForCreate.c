/*
 * XREFs of NtfsCacheSharedSecurityForCreate @ 0x140193DB0
 * Callers:
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsLoadSecurityDescriptor @ 0x140193964 (NtfsLoadSecurityDescriptor.c)
 *     GetSharedSecurityForCreateUnsafe @ 0x1401942AC (GetSharedSecurityForCreateUnsafe.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x140194440 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x140194A80 (NtfsCacheSharedSecurityByDescriptor.c)
 */

__int64 __fastcall NtfsCacheSharedSecurityForCreate(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // r15
  _DWORD *v5; // r14
  char v6; // si
  __int64 v7; // rax
  __int64 v8; // r13
  __int64 v9; // rcx
  char *v10; // rdx
  char v11; // al
  char PreviousMode; // al
  int v13; // ebx
  ULONG AutoInheritFlags; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 Unsafe; // rax
  __int64 v18; // r8
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rdx
  _DWORD *v22; // rcx
  bool v23; // zf
  void *v24; // rsi
  __int64 v25; // rdi
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v27; // eax
  unsigned __int32 v28; // edi
  ULONG v29; // eax
  __int64 v30; // rbx
  PSECURITY_DESCRIPTOR v31; // rsi
  __int64 v32; // rdi
  void *v33; // rcx
  int v34; // eax
  unsigned int v35; // eax
  int v37; // r8d
  unsigned __int64 v38; // rax
  __int64 v39; // r9
  char v40; // [rsp+52h] [rbp-56h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+58h] [rbp-50h] BYREF
  __int64 v42; // [rsp+60h] [rbp-48h]
  __int64 v43; // [rsp+68h] [rbp-40h]
  char IsDirectoryObject; // [rsp+B8h] [rbp+10h]
  ULONG v46; // [rsp+C0h] [rbp+18h]
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+C8h] [rbp+20h] BYREF

  v3 = a1;
  v4 = 0LL;
  NewDescriptor = 0LL;
  v5 = 0LL;
  v42 = 0LL;
  v6 = 0;
  SecurityDescriptor = 0LL;
  v40 = 1;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 184LL);
  IsDirectoryObject = *(_BYTE *)(v7 + 16) & 1;
  v8 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL);
  v43 = v8;
  if ( !*(_QWORD *)(a2 + 208) )
    NtfsLoadSecurityDescriptor(a1, a2);
  v46 = SeComputeAutoInheritByObjectType(
          IoFileObjectType,
          *(PSECURITY_DESCRIPTOR *)(v8 + 64),
          (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL));
  v9 = *(_QWORD *)(v3 + 112);
  if ( v9 )
  {
    v10 = *(char **)(v9 + 184);
    v11 = *v10;
    if ( !*v10 )
    {
      if ( (v10[2] & 1) == 0 )
      {
LABEL_6:
        PreviousMode = *(_BYTE *)(v9 + 64);
        goto LABEL_7;
      }
      goto LABEL_58;
    }
    switch ( v11 )
    {
      case 13:
        if ( *(_BYTE *)(v9 + 64) || v10[1] != 4 )
        {
LABEL_58:
          PreviousMode = 1;
          break;
        }
        PreviousMode = 0;
        break;
      case 6:
        v37 = *((_DWORD *)v10 + 4);
        if ( v37 == 10
          || (v38 = (unsigned int)(v37 - 11), (unsigned int)v38 <= 0x3D)
          && (v39 = 0x2040000000000001LL, _bittest64(&v39, v38)) )
        {
          PreviousMode = (v10[2] & 1) == 0;
        }
        else
        {
          if ( v37 != 71 || (v10[2] & 1) == 0 )
            goto LABEL_6;
          PreviousMode = 1;
        }
        break;
      case 5:
        if ( *((_DWORD *)v10 + 4) != 71 )
          goto LABEL_6;
        PreviousMode = 1;
        if ( (v10[2] & 1) == 0 )
          goto LABEL_6;
        break;
      default:
        goto LABEL_6;
    }
  }
  else
  {
    PreviousMode = ExGetPreviousMode();
  }
LABEL_7:
  v13 = 16408;
  if ( PreviousMode )
    v13 = 24576;
  AutoInheritFlags = v46 | v13;
  if ( !*(_QWORD *)(v8 + 64) )
  {
    v15 = *(_QWORD *)(a2 + 208);
    if ( *(_DWORD *)(v15 + 12) )
    {
      v16 = *(_QWORD *)(a2 + 96);
      if ( *(_QWORD *)(v16 + 104) )
      {
        Unsafe = GetSharedSecurityForCreateUnsafe(v16, (int)v15 + 8, AutoInheritFlags, (int)v8 + 32, IsDirectoryObject);
        v5 = (_DWORD *)Unsafe;
        v42 = Unsafe;
        if ( Unsafe )
        {
          v18 = *(unsigned int *)(Unsafe + 12);
          if ( (_DWORD)v18 )
            v4 = NtfsCacheSharedSecurityBySecurityId(v3, *(_QWORD *)(a2 + 96), v18);
        }
      }
    }
  }
  if ( v4 )
  {
    v19 = v4;
  }
  else
  {
    v24 = *(void **)(v8 + 64);
    v25 = *(_QWORD *)(a2 + 208);
    GenericMapping = IoGetFileObjectGenericMapping();
    v27 = SeAssignSecurityEx(
            (PSECURITY_DESCRIPTOR)(v25 + 28),
            v24,
            &NewDescriptor,
            0LL,
            IsDirectoryObject,
            AutoInheritFlags,
            (PSECURITY_SUBJECT_CONTEXT)(v8 + 32),
            GenericMapping,
            PoolType);
    v28 = v27;
    if ( v27 < 0 )
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v27 >= 0xFFFFFFED
        || v27 == -1073741802
        || v27 == -1073741807
        || (unsigned int)(v27 + 2147483643) <= 1
        || v27 == -1073741608 )
      {
        v30 = a1;
      }
      else
      {
        v30 = a1;
        NtfsStatusTraceAndDebugInternal(a1, v27, 0x1F1B02u);
      }
      NtfsRaiseStatusInternal(v30, v28, 0LL, 0LL, 2038530LL);
    }
    v29 = RtlLengthSecurityDescriptor(NewDescriptor);
    if ( !v29 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F1B26u);
      NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 2038566LL);
    }
    v3 = a1;
    v19 = NtfsCacheSharedSecurityByDescriptor(a1, NewDescriptor, v29, 1);
    v6 = 0;
  }
  if ( v19 )
  {
    SecurityDescriptor = NewDescriptor;
    NewDescriptor = (PSECURITY_DESCRIPTOR)(v19 + 28);
    v40 = 0;
  }
  if ( v5 )
  {
    if ( !v4 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v3 + 104) + 664LL));
      v6 = 1;
      v20 = *(_QWORD *)(a2 + 96);
      if ( v5[5] )
      {
        if ( *(_QWORD *)(v20 + 104) )
        {
          v21 = v20 + 8LL * (v5[1] & 0x7F);
          v22 = *(_DWORD **)(v21 + 11792);
          *((_QWORD *)v5 + 1) = *(_QWORD *)(v19 + 8);
          *(_QWORD *)(v21 + 11792) = v5;
          ++*v5;
          if ( v22 )
          {
            v23 = (*v22)-- == 1;
            if ( v23 )
              ExFreePoolWithTag(v22, 0);
          }
        }
      }
    }
  }
  if ( v5 )
  {
    if ( !v6 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v3 + 104) + 664LL));
      v6 = 1;
    }
    v23 = (*v5)-- == 1;
    if ( v23 )
      ExFreePoolWithTag(v5, 0);
  }
  if ( v6 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v3 + 104) + 664LL));
  v31 = NewDescriptor;
  v32 = *(_QWORD *)(v8 + 72);
  if ( (*(_DWORD *)(v8 + 12) & 0x4000000) == 0 )
  {
    v33 = *(void **)(v32 + 48);
    if ( v33 )
      ExFreePoolWithTag(v33, 0);
  }
  v34 = *(_DWORD *)(v8 + 12);
  if ( v40 )
    v35 = v34 & 0xFBFFFFFF;
  else
    v35 = v34 | 0x4000000;
  *(_DWORD *)(v8 + 12) = v35;
  *(_QWORD *)(v32 + 48) = v31;
  if ( SecurityDescriptor )
    SeDeassignSecurity(&SecurityDescriptor);
  return v19;
}
