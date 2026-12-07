/*
 * XREFs of VrpTranslatePath
 * Callers:
 *     VrpPreOpenOrCreate
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _wcsnicmp
 *     ExAllocatePool2
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     PsReferenceSiloContext
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeString
 *     VrpUnlockJobContextShared
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall VrpTranslatePath(
        unsigned __int64 *Object,
        void *a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4,
        __m128i *a5,
        PVOID *a6,
        __int64 a7,
        int *a8,
        _DWORD *a9)
{
  int v9; // eax
  unsigned __int64 *v10; // r13
  __int128 v11; // xmm0
  struct _KTHREAD *CurrentThread; // rax
  void *v13; // rdx
  AutoBoost *v14; // rbx
  unsigned __int16 v15; // r10
  unsigned __int64 v16; // rbx
  _WORD *v17; // r15
  unsigned __int64 v18; // r11
  unsigned __int64 v19; // rcx
  unsigned __int16 **v20; // rax
  unsigned __int16 *v21; // r13
  unsigned __int64 v22; // r12
  int v23; // r9d
  __int64 v24; // rbx
  __int64 v25; // rdi
  unsigned __int16 v26; // r14
  unsigned __int64 v27; // rcx
  __int64 v28; // rax
  const wchar_t *v29; // r10
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned __int64 v32; // rcx
  unsigned __int16 v33; // si
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // rax
  const wchar_t *v39; // rdx
  unsigned __int16 v40; // ax
  NTSTATUS v41; // ebx
  __int64 i; // rcx
  __int16 v44; // r8
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  UNICODE_STRING *v48; // rsi
  wchar_t *v49; // r14
  unsigned __int16 v50; // r10
  const UNICODE_STRING *v51; // rbx
  __int64 *v52; // rdi
  unsigned __int16 v53; // cx
  __int16 v54; // r12
  unsigned __int16 Length; // dx
  int v56; // eax
  __int64 v57; // r8
  __m128i v58; // xmm6
  unsigned __int16 *v59; // r14
  int v60; // ecx
  char v61; // r15
  void *v62; // rbx
  int v63; // ecx
  int v64; // eax
  int v65; // ecx
  int v66; // r12d
  PVOID *v67; // rdi
  _WORD *v68; // r11
  unsigned __int16 v69; // r10
  unsigned __int64 v70; // xmm0_8
  unsigned __int64 v71; // rcx
  __int64 v72; // rax
  __int64 j; // r9
  __int16 v74; // r10
  __int64 v75; // rax
  __int64 v76; // rax
  __int64 v77; // rax
  int v78; // [rsp+38h] [rbp-D0h]
  char v79; // [rsp+3Ch] [rbp-CCh]
  int v80; // [rsp+40h] [rbp-C8h]
  unsigned __int64 *v81; // [rsp+48h] [rbp-C0h]
  UNICODE_STRING DestinationString_8; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 *v83; // [rsp+68h] [rbp-A0h]
  _QWORD v84[3]; // [rsp+70h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v86; // [rsp+90h] [rbp-78h]
  __int64 v87; // [rsp+98h] [rbp-70h]
  __int64 v88; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v89; // [rsp+A8h] [rbp-60h] BYREF
  UNICODE_STRING Source; // [rsp+B0h] [rbp-58h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-48h] BYREF
  PVOID v94; // [rsp+168h] [rbp+60h] BYREF
  struct _KLOCK_ENTRIES *v95; // [rsp+170h] [rbp+68h]

  v95 = a4;
  v9 = *(unsigned __int16 *)(a3 + 32);
  v10 = Object;
  v81 = Object;
  Source = 0LL;
  v78 = 0;
  memset(&ObjectAttributes, 0, 44);
  Handle = 0LL;
  v11 = *(_OWORD *)&a4->Thread;
  v80 = v9;
  DestinationString_8 = 0LL;
  v79 = 0;
  *(_OWORD *)&v84[1] = v11;
  while ( 1 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v14 = (AutoBoost *)KeAbPreAcquire((__int64)(v10 + 2), 0LL, 0LL, a4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v10 + 2, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v10 + 2, 0, v14, (struct _KLOCK_ENTRIES *)(v10 + 2));
    }
    if ( v14 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v14, v13);
      }
      else
      {
        *((_BYTE *)v14 + 10) = 1;
      }
    }
    v15 = v84[1];
    v16 = 0LL;
    v17 = (_WORD *)v84[2];
    v18 = 0LL;
    v86 = 0LL;
    v87 = 0LL;
    v83 = 0LL;
    LOWORD(v94) = v84[1];
    if ( v10[6] )
    {
      while ( 2 )
      {
        if ( v18 < v10[6] )
        {
          v84[1] = 0LL;
          if ( !is_mul_ok(v10[5], v18)
            || (v19 = v10[9], v20 = (unsigned __int16 **)(v19 + v10[5] * v18), (unsigned __int64)v20 < v19) )
          {
            v20 = 0LL;
          }
          v21 = *v20;
          v22 = 0LL;
          v23 = 0;
          v24 = 0LL;
          v25 = 0LL;
          while ( 1 )
          {
            v26 = 0;
            v27 = v15;
            if ( 2 * v24 < (unsigned __int64)v15 )
            {
              do
              {
                v28 = 2 * v24;
                if ( v17[v24] != 92 )
                {
                  break;
                }
                ++v24;
              }
              while ( v28 + 2 < (unsigned __int64)v15 );
            }
            v29 = &v17[v24];
            if ( 2 * v24 < v27 )
            {
              do
              {
                v30 = 2 * v24;
                if ( v17[v24] == 92 )
                {
                  break;
                }
                v26 += 2;
                ++v24;
              }
              while ( v30 + 2 < v27 );
            }
            if ( 2 * v24 < v27 )
            {
              do
              {
                v31 = 2 * v24;
                if ( v17[v24] != 92 )
                {
                  break;
                }
                ++v24;
              }
              while ( v31 + 2 < v27 );
            }
            v32 = *v21;
            v33 = 0;
            if ( 2 * v25 < v32 )
            {
              do
              {
                v34 = 2 * v25;
                if ( *(_WORD *)(*((_QWORD *)v21 + 1) + 2 * v25) != 92 )
                {
                  break;
                }
                ++v25;
              }
              while ( v34 + 2 < v32 );
            }
            v35 = *((_QWORD *)v21 + 1);
            v36 = 2 * v25;
            if ( 2 * v25 < v32 )
            {
              do
              {
                v37 = 2 * v25;
                if ( *(_WORD *)(v35 + 2 * v25) == 92 )
                {
                  break;
                }
                v33 += 2;
                ++v25;
              }
              while ( v37 + 2 < v32 );
            }
            if ( 2 * v25 < v32 )
            {
              do
              {
                v38 = 2 * v25;
                if ( *(_WORD *)(v35 + 2 * v25) != 92 )
                {
                  break;
                }
                ++v25;
              }
              while ( v38 + 2 < v32 );
            }
            if ( !v26 && !v33 )
            {
              if ( !v23 )
              {
                v15 = (unsigned __int16)v94;
                v16 = v22;
                v83 = v21;
                v10 = v81;
                goto LABEL_50;
              }
              goto LABEL_43;
            }
            v39 = (const wchar_t *)(v36 + v35);
            v40 = v26;
            if ( v26 >= v33 )
            {
              v40 = v33;
            }
            v23 = wcsnicmp(v29, v39, (unsigned __int64)v40 >> 1);
            if ( v23 )
            {
              goto LABEL_41;
            }
            v23 = v26 - v33;
            if ( v26 != v33 )
            {
              break;
            }
            v15 = (unsigned __int16)v94;
            ++v22;
          }
          if ( !v26 || v33 )
          {
LABEL_41:
            v22 = 0LL;
          }
LABEL_43:
          v16 = v86;
          if ( v22 > v86 )
          {
            v16 = v22;
            v83 = v21;
            v86 = v22;
          }
          v15 = (unsigned __int16)v94;
          v10 = v81;
          if ( v23 >= 0 )
          {
            v18 = ++v87;
            continue;
          }
        }
        break;
      }
    }
LABEL_50:
    if ( !v83 )
    {
      v41 = STATUS_OBJECT_NAME_NOT_FOUND;
      goto LABEL_52;
    }
    for ( i = 0LL; v16; --v16 )
    {
      v44 = 0;
      if ( 2 * i < (unsigned __int64)v15 )
      {
        do
        {
          v45 = 2 * i;
          if ( v17[i] != 92 )
          {
            break;
          }
          ++i;
        }
        while ( v45 + 2 < (unsigned __int64)v15 );
      }
      if ( 2 * i < (unsigned __int64)v15 )
      {
        do
        {
          v46 = 2 * i;
          if ( v17[i] == 92 )
          {
            break;
          }
          v44 += 2;
          ++i;
        }
        while ( v46 + 2 < (unsigned __int64)v15 );
      }
      if ( 2 * i < (unsigned __int64)v15 )
      {
        do
        {
          v47 = 2 * i;
          if ( v17[i] != 92 )
          {
            break;
          }
          ++i;
        }
        while ( v47 + 2 < (unsigned __int64)v15 );
      }
    }
    v48 = (UNICODE_STRING *)(v83 + 12);
    v49 = &v17[i];
    v50 = v15 - 2 * i;
    Source.Buffer = v49;
    LOWORD(v94) = v50;
    Source.Length = v50;
    Source.MaximumLength = v50;
    v88 = 0LL;
    v89 = 0LL;
    if ( v83 == (unsigned __int16 *)-24LL )
    {
      v51 = (const UNICODE_STRING *)&v88;
      v52 = &v89;
    }
    else
    {
      v51 = (const UNICODE_STRING *)(v83 + 12);
      v52 = (__int64 *)(v83 + 16);
    }
    DestinationString_8.Length = 0;
    v53 = v50 + v51->Length;
    if ( v53 < v51->Length || (unsigned __int16)(v53 + 2) < v53 )
    {
      v41 = STATUS_INVALID_PARAMETER;
      goto LABEL_52;
    }
    DestinationString_8.MaximumLength = v53 + 2;
    DestinationString_8.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(v53 + 2), 'geRV');
    if ( !DestinationString_8.Buffer )
    {
      break;
    }
    RtlCopyUnicodeString(&DestinationString_8, v51);
    v54 = (__int16)v94;
    if ( (_WORD)v94 )
    {
      if ( *v49 != 92 && (!v51->Length || *(_WORD *)(*v52 + 2 * ((unsigned __int64)v51->Length >> 1) - 2) != 92) )
      {
        RtlAppendUnicodeToString(&DestinationString_8, L"\\");
      }
      RtlAppendUnicodeStringToString(&DestinationString_8, &Source);
    }
    Length = DestinationString_8.Length;
    v56 = DestinationString_8.Length >> 1;
    v57 = (unsigned int)(v56 - 1);
    if ( v56 )
    {
      do
      {
        if ( DestinationString_8.Buffer[v57] != 92 )
        {
          break;
        }
        Length -= 2;
        v57 = (unsigned int)(v57 - 1);
      }
      while ( (int)v57 >= 0 );
      v10 = v81;
      DestinationString_8.Length = Length;
    }
    if ( v17 != *(_WORD **)&v95->AvailableEntryBitmap )
    {
      ExFreePoolWithTag(v17, 0);
    }
    v58 = (__m128i)DestinationString_8;
    *(UNICODE_STRING *)&v84[1] = DestinationString_8;
    RtlInitUnicodeString(&DestinationString_8, 0LL);
    v59 = v83;
    v60 = 4;
    v61 = v79;
    v62 = (void *)*((_QWORD *)v83 + 2);
    if ( v10 == Object )
    {
      v60 = 6;
    }
    v63 = v78 | *((_DWORD *)v83 + 14) & v60;
    v64 = v63 | 0x20000000;
    if ( v54 )
    {
      v64 = v63;
    }
    v65 = v83[32];
    v78 = v64;
    if ( v80 < v65 )
    {
      v61 = 1;
    }
    v79 = v61;
    v66 = v83[33] - v65 + v80;
    v80 = v66;
    if ( !v62 )
    {
      v67 = a6;
      if ( !a6 )
      {
        goto LABEL_98;
      }
      if ( v61 )
      {
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        ObjectAttributes.ObjectName = v48;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v41 = ZwOpenKey(&Handle, 0x80000000, &ObjectAttributes);
        if ( v41 >= 0 )
        {
          v94 = 0LL;
          v41 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &v94, 0LL);
          if ( v41 >= 0 )
          {
            *v67 = v94;
            goto LABEL_98;
          }
        }
      }
      else
      {
        PsReferenceSiloContext(a2);
        *v67 = a2;
LABEL_98:
        v68 = (_WORD *)a7;
        if ( a7 )
        {
          v69 = _mm_cvtsi128_si32(v58);
          v70 = _mm_srli_si128(v58, 8).m128i_u64[0];
          if ( v61 )
          {
            v71 = (unsigned __int64)v48->Length >> 1;
            if ( (v48->Length & 0xFFFEu) < (unsigned __int64)v69 )
            {
              do
              {
                v72 = 2 * v71;
                if ( *(_WORD *)(2 * v71 + v70) != 92 )
                {
                  break;
                }
                ++v71;
              }
              while ( v72 + 2 < (unsigned __int64)v69 );
            }
          }
          else
          {
            v71 = 0LL;
            for ( j = 0LL; (int)j < v66; ++j )
            {
              if ( 2 * v71 < v69 )
              {
                do
                {
                  v75 = 2 * v71;
                  if ( *(_WORD *)(2 * v71 + v70) != 92 )
                  {
                    break;
                  }
                  ++v71;
                }
                while ( v75 + 2 < (unsigned __int64)v69 );
              }
              if ( 2 * v71 < v69 )
              {
                do
                {
                  v76 = 2 * v71;
                  if ( *(_WORD *)(2 * v71 + v70) == 92 )
                  {
                    break;
                  }
                  ++v71;
                }
                while ( v76 + 2 < (unsigned __int64)v69 );
              }
              if ( 2 * v71 < v69 )
              {
                do
                {
                  v77 = 2 * v71;
                  if ( *(_WORD *)(2 * v71 + v70) != 92 )
                  {
                    break;
                  }
                  ++v71;
                }
                while ( v77 + 2 < (unsigned __int64)v69 );
              }
            }
          }
          v74 = v69 - 2 * v71;
          *(_QWORD *)(a7 + 8) = v70 + 2 * v71;
          *v68 = v74;
          v68[1] = v74;
        }
        if ( a8 )
        {
          *a8 = v78;
        }
        *a9 = *((_DWORD *)v59 + 15);
        *a5 = v58;
        RtlInitUnicodeString((PUNICODE_STRING)&v84[1], 0LL);
        v41 = 0;
      }
      v17 = (_WORD *)v84[2];
      goto LABEL_52;
    }
    ObfReferenceObjectWithTag(v62, 'geRV');
    VrpUnlockJobContextShared((__int64)v10);
    if ( v10 != Object )
    {
      ObfDereferenceObjectWithTag(v10, 'geRV');
    }
    v10 = (unsigned __int64 *)v62;
    v81 = (unsigned __int64 *)v62;
  }
  v41 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_52:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v10 + 2, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v10 + 2);
  }
  KeAbPostRelease((ULONG_PTR)(v10 + 2));
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v10 != Object )
  {
    ObfDereferenceObjectWithTag(v10, 'geRV');
  }
  if ( v17 && v17 != *(_WORD **)&v95->AvailableEntryBitmap )
  {
    ExFreePoolWithTag(v17, 0);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v41;
}
