/*
 * XREFs of PiDevCfgResolveVariableKeyHandle
 * Callers:
 *     PiDevCfgResolveVariableKeyCopy
 *     PiDevCfgResolveVariableKeyValue
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmOpenDeviceRegKey
 *     _PnpCtxOpenContextBaseKey
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     IopOpenRegistryKeyEx
 *     memmove
 *     PiDevCfgResolveVariable
 *     PnpRegSzToString
 *     PnpValidateRegistryString
 *     RtlInitUnicodeString
 *     wcschr
 *     ZwClose
 */

__int64 __fastcall PiDevCfgResolveVariableKeyHandle(void *a1, void *a2, _QWORD *a3)
{
  PVOID v4; // r13
  NTSTATUS RegistryValue; // eax
  unsigned int *v6; // r14
  int DeviceRegProp; // ebx
  unsigned int v8; // esi
  const wchar_t *v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  const WCHAR *v15; // rsi
  wchar_t *v16; // rax
  NTSTATUS v17; // eax
  wchar_t *v18; // rsi
  unsigned int v19; // edi
  wchar_t *v20; // rax
  unsigned int v21; // r13d
  int v22; // r15d
  wchar_t *v23; // r12
  wchar_t *v24; // rax
  wchar_t *v25; // rsi
  __int64 v26; // rdi
  int v27; // edi
  UNICODE_STRING **v28; // r15
  int v29; // eax
  UNICODE_STRING *v30; // rdx
  __int64 v31; // rdi
  __int64 v32; // rax
  PVOID v33; // rax
  wchar_t *v34; // rsi
  _WORD *v35; // r13
  unsigned int v36; // r12d
  unsigned int v37; // ebx
  wchar_t *v38; // rax
  wchar_t *v39; // r15
  __int64 v40; // rdi
  unsigned int v41; // edi
  wchar_t *v42; // r9
  __int64 v43; // rdx
  __int64 v44; // rdi
  wchar_t *v45; // r15
  __int64 v46; // rax
  UNICODE_STRING v47; // xmm0
  unsigned int v48; // edx
  _WORD *v49; // rcx
  HANDLE v50; // rax
  PVOID v51; // rdx
  int v53; // [rsp+40h] [rbp-C0h]
  unsigned int v54; // [rsp+40h] [rbp-C0h]
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle[2]; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v58; // [rsp+70h] [rbp-90h]
  PVOID Pool2; // [rsp+78h] [rbp-88h]
  unsigned int v60; // [rsp+80h] [rbp-80h] BYREF
  int v61; // [rsp+84h] [rbp-7Ch] BYREF
  HANDLE v62; // [rsp+88h] [rbp-78h] BYREF
  HANDLE v63; // [rsp+90h] [rbp-70h] BYREF
  wchar_t *Str; // [rsp+98h] [rbp-68h]
  UNICODE_STRING v65; // [rsp+A0h] [rbp-60h]
  _QWORD *v66; // [rsp+B0h] [rbp-50h]
  wchar_t v67[40]; // [rsp+C0h] [rbp-40h] BYREF

  v66 = a3;
  *a3 = 0LL;
  v58 = a1;
  v53 = 0;
  v65.MaximumLength = 0;
  *(_DWORD *)(&v65.MaximumLength + 1) = 0;
  P = 0LL;
  Handle[0] = 0LL;
  DestinationString = 0LL;
  v63 = 0LL;
  v4 = 0LL;
  v62 = 0LL;
  v60 = 0;
  v61 = 0;
  RegistryValue = IopGetRegistryValue(a2, L"KeyRoot", 0, &P);
  v6 = (unsigned int *)P;
  DeviceRegProp = RegistryValue;
  if ( RegistryValue < 0 )
  {
    goto LABEL_109;
  }
  if ( !PnpValidateRegistryString(P) )
  {
LABEL_3:
    DeviceRegProp = -1073741823;
    goto LABEL_109;
  }
  v8 = 0;
  v9 = (const wchar_t *)((char *)v6 + v6[2]);
  Pool2 = 0LL;
  while ( 1 )
  {
    if ( v8 >= 7 )
    {
      goto LABEL_22;
    }
    v10 = 4LL * v8;
    if ( !wcsicmp((&off_140BE79C0)[v10], v9) )
    {
      break;
    }
    ++v8;
  }
  if ( !&(&off_140BE79C0)[v10] )
  {
LABEL_22:
    if ( wcsicmp(v9, L"SYSTEM") )
    {
      if ( wcsicmp(v9, L"SOFTWARE") )
      {
        if ( wcsicmp(v9, L"HARDWARE") )
        {
          DeviceRegProp = -1073741772;
          goto LABEL_105;
        }
        v16 = L"\\Registry\\Machine\\HARDWARE";
      }
      else
      {
        v16 = L"\\Registry\\Machine\\SOFTWARE";
      }
      *(_DWORD *)&DestinationString.Length = 3538996;
    }
    else
    {
      *(_DWORD *)&DestinationString.Length = 3276848;
      v16 = L"\\Registry\\Machine\\SYSTEM";
    }
    DestinationString.Buffer = v16;
    v13 = IopOpenRegistryKeyEx(Handle, 0LL, &DestinationString, 0x20019u);
    goto LABEL_30;
  }
  v11 = LODWORD((&off_140BE79C0)[v10 + 1]);
  v12 = *(_QWORD *)v58;
  if ( (_DWORD)v11 )
  {
    v13 = CmOpenDeviceRegKey(
            *(_QWORD **)&PiPnpRtlCtx,
            *(const wchar_t **)(v12 + 48),
            v11,
            0,
            131097,
            0,
            (__int64)Handle,
            0LL);
LABEL_30:
    DeviceRegProp = v13;
    if ( v13 < 0 )
    {
      goto LABEL_109;
    }
    goto LABEL_31;
  }
  v14 = *((_DWORD *)&off_140BE79C0 + 2 * v10 + 3);
  if ( !v14 )
  {
    DeviceRegProp = -1073741595;
    goto LABEL_109;
  }
  if ( v14 == 7 )
  {
    v60 = 78;
    DeviceRegProp = CmGetDeviceRegProp(
                      *(__int64 *)&PiPnpRtlCtx,
                      *(const wchar_t **)(v12 + 48),
                      0LL,
                      9,
                      &v61,
                      v67,
                      &v60,
                      0);
    if ( DeviceRegProp < 0 )
    {
      goto LABEL_109;
    }
    if ( v61 != 1 )
    {
      goto LABEL_3;
    }
    v67[38] = 0;
    v15 = v67;
  }
  else
  {
    v15 = *(&off_140BE79C0 + v10 + 3);
  }
  DeviceRegProp = PnpCtxOpenContextBaseKey(
                    (__int64)&off_140BE79C0,
                    *((_DWORD *)&off_140BE79C0 + 2 * v10 + 3),
                    v11,
                    0x20019u,
                    Handle);
  if ( DeviceRegProp < 0 )
  {
    goto LABEL_109;
  }
  if ( v15 )
  {
    RtlInitUnicodeString(&DestinationString, v15);
    DeviceRegProp = IopOpenRegistryKeyEx(&v63, Handle[0], &DestinationString, 0x20019u);
    if ( DeviceRegProp < 0 )
    {
      goto LABEL_109;
    }
    ZwClose(Handle[0]);
    Handle[0] = v63;
  }
LABEL_31:
  ExFreePoolWithTag(v6, 0);
  P = 0LL;
  v17 = IopGetRegistryValue(a2, L"KeyPath", 0, &P);
  v6 = (unsigned int *)P;
  DeviceRegProp = v17;
  if ( v17 < 0 )
  {
    if ( v17 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_109;
    }
    v50 = Handle[0];
    DeviceRegProp = 0;
    v62 = Handle[0];
    Handle[0] = 0LL;
LABEL_103:
    *v66 = v50;
    goto LABEL_105;
  }
  if ( !PnpValidateRegistryString(P) )
  {
    goto LABEL_3;
  }
  Str = (wchar_t *)((char *)v6 + v6[2]);
  v18 = Str;
  v19 = 0;
  v20 = wcschr(Str, 0x24u);
  if ( !v20 )
  {
    goto LABEL_98;
  }
  do
  {
    ++v19;
    v20 = wcschr(v20 + 1, 0x24u);
  }
  while ( v20 );
  LODWORD(P) = v19;
  if ( !v19 )
  {
LABEL_98:
    v48 = v6[3];
    v49 = (_WORD *)((char *)v6 + v6[2]);
    LODWORD(P) = 0;
    PnpRegSzToString(v49, v48, &P);
    DestinationString.Length = (unsigned __int16)P;
    DestinationString.MaximumLength = *((_WORD *)v6 + 6);
    DestinationString.Buffer = (wchar_t *)((char *)v6 + v6[2]);
LABEL_99:
    DeviceRegProp = IopOpenRegistryKeyEx(&v62, Handle[0], &DestinationString, 0x20019u);
    if ( DeviceRegProp < 0 )
    {
      goto LABEL_105;
    }
    v50 = v62;
    goto LABEL_103;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v19, 'cdpP');
  if ( !Pool2 )
  {
    DeviceRegProp = -1073741670;
    goto LABEL_109;
  }
  v21 = 0;
  v22 = 0;
  while ( 1 )
  {
    v23 = v18;
    if ( !*v18 || v21 >= v19 )
    {
      break;
    }
    v24 = wcschr(v18, 0x5Cu);
    v25 = v24;
    if ( v24 )
    {
      *v24 = 0;
      v26 = v24 - v23;
    }
    else
    {
      v26 = -1LL;
      do
      {
        ++v26;
      }
      while ( v23[v26] );
    }
    v27 = 2 * v26;
    if ( *v23 == 36 )
    {
      v28 = (UNICODE_STRING **)((char *)Pool2 + 8 * v21);
      v29 = PiDevCfgResolveVariable((__int64)v58, v23 + 1, v28);
      DeviceRegProp = v29;
      if ( v29 < 0 )
      {
        if ( v29 != -1073741772 )
        {
          goto LABEL_108;
        }
        DeviceRegProp = 0;
      }
      else
      {
        v30 = *v28;
        if ( *(_DWORD *)&(*v28)[2].Length == 1 || *(_DWORD *)&(*v28)[2].Length == 2 )
        {
          v27 = *(_DWORD *)(&v30[2].MaximumLength + 1) - 2;
        }
        else if ( *(_DWORD *)&(*v28)[2].Length == 7 )
        {
          v31 = -1LL;
          do
          {
            ++v31;
          }
          while ( v30[2].Buffer[v31] );
          v27 = 2 * v31;
        }
      }
      v22 = v53;
      ++v21;
    }
    if ( (unsigned __int64)(v27 + (unsigned int)(unsigned __int16)v22) + 2 >= 0xFFFE )
    {
      DeviceRegProp = -2147483643;
      goto LABEL_108;
    }
    LOWORD(v22) = v27 + 2 + v22;
    v53 = v22;
    v65.MaximumLength = v22;
    if ( v25 )
    {
      *v25 = 92;
      v18 = v25 + 1;
    }
    else
    {
      v32 = -1LL;
      do
      {
        ++v32;
      }
      while ( v23[v32] );
      v18 = &v23[v32];
    }
    v19 = (unsigned int)P;
  }
  if ( DeviceRegProp < 0 )
  {
    goto LABEL_108;
  }
  v65.Length = v22 - 2;
  v33 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)v22, 'cdpP');
  v58 = v33;
  v65.Buffer = (wchar_t *)v33;
  if ( v33 )
  {
    v34 = Str;
    v35 = v33;
    v36 = (unsigned __int16)v22;
    v37 = 0;
    v54 = 0;
    while ( *v34 && v37 < (unsigned int)P )
    {
      v38 = wcschr(v34, 0x5Cu);
      v39 = v38;
      if ( v38 )
      {
        *v38 = 0;
        v40 = v38 - v34;
      }
      else
      {
        v40 = -1LL;
        do
        {
          ++v40;
        }
        while ( v34[v40] );
      }
      if ( v34 != Str )
      {
        if ( v36 <= 2 )
        {
          goto LABEL_96;
        }
        *v35++ = 92;
        v36 -= 2;
      }
      v41 = 2 * v40;
      v42 = v34;
      if ( *v34 == 36 )
      {
        v54 = v37 + 1;
        v43 = *((_QWORD *)Pool2 + v37);
        if ( v43 )
        {
          if ( *(_DWORD *)(v43 + 32) == 1 || *(_DWORD *)(v43 + 32) == 2 )
          {
            v42 = *(wchar_t **)(v43 + 40);
            v41 = *(_DWORD *)(v43 + 36) - 2;
          }
          else if ( *(_DWORD *)(v43 + 32) == 7 )
          {
            v42 = *(wchar_t **)(v43 + 40);
            v44 = -1LL;
            do
            {
              ++v44;
            }
            while ( v42[v44] );
            v41 = 2 * v44;
          }
        }
      }
      if ( v36 <= v41 )
      {
        goto LABEL_96;
      }
      memmove(v35, v42, v41);
      v36 -= v41;
      v35 += (unsigned __int64)v41 >> 1;
      if ( v39 )
      {
        *v39 = 92;
        v45 = v39 + 1;
      }
      else
      {
        v46 = -1LL;
        do
        {
          ++v46;
        }
        while ( v34[v46] );
        v45 = &v34[v46];
      }
      v37 = v54;
      v34 = v45;
    }
    if ( v36 != 2 )
    {
LABEL_96:
      DeviceRegProp = -1073741823;
      goto LABEL_68;
    }
    v47 = v65;
    *v35 = 0;
    v4 = v58;
    DestinationString = v47;
    goto LABEL_99;
  }
  DeviceRegProp = -1073741670;
LABEL_68:
  v4 = v58;
LABEL_105:
  v51 = Pool2;
  if ( v4 )
  {
    ExFreePool(v4);
    v51 = Pool2;
  }
  if ( v51 )
  {
LABEL_108:
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_109:
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  if ( Handle[0] )
  {
    ZwClose(Handle[0]);
  }
  return (unsigned int)DeviceRegProp;
}
