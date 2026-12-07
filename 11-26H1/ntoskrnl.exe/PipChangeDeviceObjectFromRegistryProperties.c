/*
 * XREFs of PipChangeDeviceObjectFromRegistryProperties
 * Callers:
 *     PipCallDriverAddDevice
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     IopCreateDefaultDeviceSecurityDescriptor
 *     ObSetSecurityObjectByPointer
 *     PipGetRegistryDwordWithFallback
 *     PipGetRegistrySecurityWithFallback
 *     RtlGetDaclSecurityDescriptor
 */

__int64 __fastcall PipChangeDeviceObjectFromRegistryProperties(__int64 a1, void *a2, ACL *a3, void *a4, char a5)
{
  __int64 v5; // rbx
  __int64 v9; // rdi
  const wchar_t *v10; // rdx
  ACL *v11; // r13
  __int64 v12; // rax
  int v13; // r14d
  int v14; // r14d
  char v15; // al
  const wchar_t *v16; // rdx
  int v17; // r15d
  __int64 v18; // rcx
  int v19; // esi
  const wchar_t *v20; // rdx
  int v21; // r15d
  __int64 RegistrySecurityWithFallback; // rax
  __int64 v23; // rdi
  char v24; // al
  char v25; // r12
  __int64 i; // rax
  int DaclSecurityDescriptor; // r14d
  __int64 v28; // rdx
  __int16 v30; // ax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  void *v35; // rax
  char RegistryDwordWithFallback; // [rsp+40h] [rbp-61h]
  BOOLEAN DaclPresent; // [rsp+41h] [rbp-60h] BYREF
  char v38; // [rsp+42h] [rbp-5Fh]
  int v39; // [rsp+44h] [rbp-5Dh] BYREF
  BOOLEAN DaclDefaulted[4]; // [rsp+48h] [rbp-59h] BYREF
  unsigned int v41; // [rsp+4Ch] [rbp-55h] BYREF
  int v42; // [rsp+50h] [rbp-51h] BYREF
  ACL *v43; // [rsp+58h] [rbp-49h] BYREF
  PVOID P; // [rsp+60h] [rbp-41h] BYREF
  PACL Dacl; // [rsp+68h] [rbp-39h] BYREF
  unsigned __int64 v46; // [rsp+70h] [rbp-31h]
  __int64 v47; // [rsp+78h] [rbp-29h]
  _OWORD v48[2]; // [rsp+80h] [rbp-21h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-1h]

  v5 = a1;
  v46 = (unsigned __int64)a4;
  Dacl = a3;
  if ( a1 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 40LL);
  }
  else
  {
    v9 = 0LL;
  }
  v10 = *(const wchar_t **)(v9 + 48);
  v47 = a1 + 312;
  v11 = 0LL;
  v12 = *(_QWORD *)(a1 + 312);
  P = 0LL;
  v43 = 0LL;
  v41 = 0;
  v13 = *(_DWORD *)(v12 + 32);
  v42 = 0;
  v14 = v13 & 0x800;
  v39 = 0;
  RegistryDwordWithFallback = PipGetRegistryDwordWithFallback(26, v10, a2, (__int64)a3, a4, &v41);
  v15 = PipGetRegistryDwordWithFallback(27, *(const wchar_t **)(v9 + 48), a2, (__int64)a3, a4, &v42);
  v16 = *(const wchar_t **)(v9 + 48);
  v38 = v15;
  PipGetRegistryDwordWithFallback(28, v16, a2, (__int64)a3, a4, &v39);
  if ( !a5 && (v18 = *(_QWORD *)(v5 + 24)) != 0 || (v17 = 0, (v18 = v5) != 0) )
  {
    v17 = 0;
    do
    {
      v17 |= *(_DWORD *)(v18 + 52);
      v18 = *(_QWORD *)(v18 + 24);
    }
    while ( v18 );
  }
  v19 = 0;
  v20 = *(const wchar_t **)(v9 + 48);
  v21 = (v39 | v17) & 0x5010F;
  v39 = 0;
  RegistrySecurityWithFallback = PipGetRegistrySecurityWithFallback(
                                   v46 & -(__int64)(v14 != 0),
                                   v20,
                                   a2,
                                   (unsigned __int64)Dacl & -(__int64)(v14 != 0),
                                   (void *)(v46 & -(__int64)(v14 != 0)));
  v23 = RegistrySecurityWithFallback;
  if ( RegistrySecurityWithFallback )
  {
    if ( *(_BYTE *)RegistrySecurityWithFallback != 1 )
    {
      DaclSecurityDescriptor = -1073741736;
LABEL_46:
      ExFreePoolWithTag((PVOID)v23, 0);
      goto LABEL_23;
    }
    v30 = *(_WORD *)(RegistrySecurityWithFallback + 2);
    if ( v30 >= 0 )
    {
      v32 = *(_QWORD *)(v23 + 8);
    }
    else
    {
      v31 = *(unsigned int *)(v23 + 4);
      if ( !(_DWORD)v31 )
      {
        goto LABEL_35;
      }
      v32 = v23 + v31;
    }
    if ( v32 )
    {
      v19 = 1;
    }
    if ( v30 >= 0 )
    {
      v34 = *(_QWORD *)(v23 + 16);
      goto LABEL_37;
    }
LABEL_35:
    v33 = *(unsigned int *)(v23 + 8);
    if ( !(_DWORD)v33 )
    {
LABEL_39:
      DaclPresent = (v30 & 0x10) != 0;
      if ( (v30 & 0x10) != 0 )
      {
        v19 |= 8u;
      }
      DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(
                                 (PSECURITY_DESCRIPTOR)v23,
                                 &DaclPresent,
                                 &Dacl,
                                 DaclDefaulted);
      if ( DaclSecurityDescriptor < 0 )
      {
        goto LABEL_46;
      }
      v24 = RegistryDwordWithFallback;
      if ( DaclPresent )
      {
        v19 |= 4u;
      }
      goto LABEL_9;
    }
    v34 = v23 + v33;
LABEL_37:
    if ( v34 )
    {
      v19 |= 2u;
    }
    goto LABEL_39;
  }
  v24 = RegistryDwordWithFallback;
  if ( RegistryDwordWithFallback )
  {
    v49 = 0LL;
    memset(v48, 0, sizeof(v48));
    v35 = IopCreateDefaultDeviceSecurityDescriptor(v41, v21, 0, v48, (ACL **)&P, &v43, &v39);
    v11 = v43;
    v23 = (__int64)v35;
    if ( !v35 )
    {
      DaclSecurityDescriptor = -1073741823;
      goto LABEL_23;
    }
    v19 = v39;
    v25 = 1;
    goto LABEL_10;
  }
LABEL_9:
  v25 = 0;
  if ( v24 )
  {
LABEL_10:
    *(_DWORD *)(v5 + 72) = v41;
  }
  if ( v38 && v42 )
  {
    *(_DWORD *)(v5 + 48) |= 8u;
  }
  *(_DWORD *)(v5 + 52) = v21 | *(_DWORD *)(v5 + 52) & 0xFFFAFEF0;
  for ( i = *(_QWORD *)(v5 + 24); i; i = *(_QWORD *)(i + 24) )
  {
    *(_DWORD *)(i + 52) |= v21;
  }
  DaclSecurityDescriptor = 0;
  if ( v23 )
  {
    DaclSecurityDescriptor = ObSetSecurityObjectByPointer(v5, v19, v23);
  }
  v28 = v47;
  do
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v5 + 8) + 16LL) & 0x100) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v28 + 40LL) + 396LL) |= 0xC00000u;
    }
    if ( v25 && *(_QWORD *)(v5 + 272) )
    {
      *(_DWORD *)(*(_QWORD *)(v5 + 312) + 32LL) |= 0x800u;
    }
    v5 = *(_QWORD *)(v5 + 24);
  }
  while ( v5 );
  if ( v23 && !v25 )
  {
    goto LABEL_46;
  }
LABEL_23:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  return (unsigned int)DaclSecurityDescriptor;
}
