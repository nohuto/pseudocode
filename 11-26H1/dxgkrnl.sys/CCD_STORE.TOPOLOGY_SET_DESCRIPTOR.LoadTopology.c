/*
 * XREFs of ?LoadTopology@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAJPEAVCCD_TOPOLOGY@@@Z
 * Callers:
 *     ?_LoadTopologyDescriptorCallback@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@PEAX@Z
 * Callees:
 *     ?_ReadPath@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@AEAAJPEAXIQEAGPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     ?ClearPathDescriptor@CCD_TOPOLOGY@@SAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?GetSetId@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAPEBVCCD_SET_STRING_ID@@XZ
 *     ?RtlStringCbPrintfW@@YAJPEAG_KPEBGZZ
 *     ?SetModalitySetId@CCD_TOPOLOGY@@QEAAAEBVCCD_SET_STRING_ID@@AEBV2@@Z
 *     __security_check_cookie
 *     _CcdReadRegistryValues
 *     DxgkGetAdapterDefaultScaling
 */

__int64 __fastcall CCD_STORE::TOPOLOGY_SET_DESCRIPTOR::LoadTopology(
        CCD_STORE::TOPOLOGY_SET_DESCRIPTOR *this,
        struct CCD_TOPOLOGY *a2)
{
  __int64 v3; // r15
  __int64 v4; // rax
  unsigned __int16 v5; // dx
  unsigned __int16 v6; // cx
  unsigned int v7; // ebx
  struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  __int64 v9; // rbx
  int v10; // r9d
  int v11; // esi
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdi
  __int64 v15; // r15
  __int64 v16; // rcx
  __int64 v17; // r15
  int v18; // eax
  unsigned int v19; // edi
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v20; // rdi
  int RegistryValues; // eax
  int v22; // eax
  CCD_STORE::TOPOLOGY_SET_DESCRIPTOR *v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  int v28; // eax
  void *v29; // rdi
  NTSTATUS v30; // eax
  __int64 result; // rax
  unsigned int v32; // edx
  unsigned int v33; // eax
  unsigned int v34; // edx
  void **v35; // rax
  unsigned __int16 v36; // dx
  __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // eax
  int v40; // edx
  __int64 v41; // rcx
  unsigned int v42; // [rsp+30h] [rbp-59h]
  unsigned int v43; // [rsp+34h] [rbp-55h]
  unsigned int v44; // [rsp+34h] [rbp-55h]
  int v45; // [rsp+38h] [rbp-51h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v47; // [rsp+48h] [rbp-41h]
  int v48; // [rsp+4Ch] [rbp-3Dh]
  const struct CCD_SET_STRING_ID *SetId; // [rsp+50h] [rbp-39h]
  CCD_STORE::TOPOLOGY_SET_DESCRIPTOR *v50; // [rsp+58h] [rbp-31h]
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-19h] BYREF
  unsigned __int16 v53; // [rsp+A0h] [rbp+17h] BYREF
  WCHAR SourceString; // [rsp+A8h] [rbp+1Fh] BYREF

  v50 = this;
  SetId = CCD_STORE::TOPOLOGY_SET_DESCRIPTOR::GetSetId(this);
  v3 = (__int64)SetId;
  if ( !SetId )
  {
    WdLogSingleEntry0(2LL);
    result = 3221225473LL;
    WdLogGlobalForLineNumber = 1160;
    return result;
  }
  v4 = *((_QWORD *)a2 + 8);
  if ( v4 )
  {
    v5 = *(_WORD *)(v4 + 22);
  }
  else
  {
    v5 = 0;
  }
  v6 = *((_WORD *)SetId + 16);
  if ( v6 > v5 )
  {
    if ( v4 )
    {
      v36 = *(_WORD *)(v4 + 22);
    }
    else
    {
      v36 = 0;
    }
    WdLogSingleEntry2(1LL, v36, *((unsigned __int16 *)SetId + 16));
    result = 3221225507LL;
    WdLogGlobalForLineNumber = 1169;
    return result;
  }
  v7 = 0;
  if ( v6 )
  {
    do
    {
      PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(a2, v7);
      CCD_TOPOLOGY::ClearPathDescriptor(PathDescriptor);
      ++v7;
    }
    while ( v7 < *((unsigned __int16 *)SetId + 16) );
  }
  v9 = 0LL;
  Handle = 0LL;
  v10 = -1;
  v11 = -1073741823;
  v48 = -1;
  v12 = 0LL;
  while ( 1 )
  {
    v42 = v12;
    if ( (unsigned int)v12 >= *(unsigned __int16 *)(v3 + 32) )
    {
      break;
    }
    v13 = *(_QWORD *)(v3 + 24);
    v45 = 0;
    v14 = (unsigned int)v12;
    v43 = 0;
    v15 = *(unsigned __int16 *)(v13 + 8 * v12 + 2);
    v16 = (unsigned int)(v12 - 1);
    if ( (int)v16 >= 0 )
    {
      v32 = 0;
      do
      {
        if ( *(_WORD *)(v13 + 8 * v16 + 2) != (_WORD)v15 )
        {
          break;
        }
        ++v32;
        v16 = (unsigned int)(v16 - 1);
        v43 = v32;
      }
      while ( (int)v16 >= 0 );
    }
    v11 = 0;
    if ( v10 != (_DWORD)v15 )
    {
      v28 = RtlStringCbPrintfW(&SourceString, 6uLL, L"%02x", (unsigned int)v15);
      v11 = v28;
      if ( v28 < 0 )
      {
        WdLogSingleEntry5(1LL, v28, v14, v15, (__int64)a2, *((_QWORD *)a2 + 8));
        WdLogGlobalForLineNumber = 1229;
        goto LABEL_40;
      }
      if ( Handle )
      {
        ZwClose(Handle);
      }
      DestinationString = 0LL;
      v29 = (void *)*((_QWORD *)v50 + 8);
      RtlInitUnicodeString(&DestinationString, &SourceString);
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      ObjectAttributes.ObjectName = &DestinationString;
      *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
      ObjectAttributes.RootDirectory = v29;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v30 = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
      v11 = v30;
      if ( v30 < 0 )
      {
        WdLogSingleEntry5(2LL, v30, v42, v15, (__int64)a2, *((_QWORD *)a2 + 8));
        WdLogGlobalForLineNumber = 1247;
        goto LABEL_40;
      }
      v48 = v15;
    }
    v17 = v43;
    v18 = RtlStringCbPrintfW(&v53, 6uLL, L"%02x", v43);
    v19 = v18;
    if ( v18 < 0 )
    {
      WdLogSingleEntry2(1LL, v18, v43);
      result = v19;
      WdLogGlobalForLineNumber = 1264;
      return result;
    }
    v20 = CCD_TOPOLOGY::GetPathDescriptor(a2, v42);
    RegistryValues = CcdReadRegistryValues((WCHAR *)Handle, 0LL, &unk_140168C00, 8u, (__int64)v20);
    if ( RegistryValues < 0 )
    {
      WdLogSingleEntry4(2LL, RegistryValues, (__int64)Handle, v43, v42);
      WdLogGlobalForLineNumber = 1289;
LABEL_37:
      CCD_TOPOLOGY::ClearPathDescriptor(v20);
LABEL_38:
      v3 = (__int64)SetId;
      break;
    }
    *((_QWORD *)v20 + 13) = *((_QWORD *)v20 + 12);
    v22 = CcdReadRegistryValues((WCHAR *)Handle, 0LL, &unk_140168DC0, 2u, (__int64)&v45);
    if ( v22 == -1073741772 )
    {
      v45 = 0;
    }
    else if ( v22 < 0 )
    {
      WdLogSingleEntry4(2LL, v22, (__int64)Handle, v43, v42);
      WdLogGlobalForLineNumber = 1321;
      goto LABEL_37;
    }
    v47 = *((_DWORD *)v20 + 24);
    v44 = *((_DWORD *)v20 + 25);
    v24 = CCD_STORE::TOPOLOGY_SET_DESCRIPTOR::_ReadPath(v23, (WCHAR *)Handle, v17, &v53, v20);
    if ( v24 < 0 )
    {
      WdLogSingleEntry5(2LL, v24, v42, v17, (__int64)a2, *((_QWORD *)a2 + 8));
      WdLogGlobalForLineNumber = 1344;
      goto LABEL_37;
    }
    *((_DWORD *)v20 + 51) = 0;
    *((_DWORD *)v20 + 52) = 4;
    switch ( v45 )
    {
      case 0:
        v37 = *(_QWORD *)v20;
        v38 = *(_QWORD *)v20 & 0x10B87LL;
        *(_QWORD *)v20 = v38;
        if ( (v37 & 0x100) != 0 )
        {
          if ( (v37 & 0x200) == 0 || ((*((_DWORD *)v20 + 33) - 2) & 0xFFFFFFFD) != 0 )
          {
            v39 = *((_DWORD *)v20 + 25);
            v40 = *((_DWORD *)v20 + 24);
          }
          else
          {
            v39 = *((_DWORD *)v20 + 24);
            v40 = *((_DWORD *)v20 + 25);
          }
          *((_DWORD *)v20 + 38) = v40;
          *((_DWORD *)v20 + 39) = v39;
          *(_QWORD *)v20 = v38 | 0x20000;
        }
LABEL_74:
        v41 = *(_QWORD *)v20;
        *(_QWORD *)v20 &= 0x30B87uLL;
        if ( v45 == 1 && (v41 & 0x10000) != 0 && *((_DWORD *)v20 + 35) == 5 )
        {
          DxgkGetAdapterDefaultScaling((struct _LUID *)v20 + 2, (int *)v20 + 35);
        }
LABEL_78:
        *(_QWORD *)v20 &= 0x830B87uLL;
        if ( *((_DWORD *)v20 + 29) != 21 )
        {
          WdLogSingleEntry3(3LL, *((int *)v20 + 29), (__int64)v50, (__int64)v20);
          WdLogGlobalForLineNumber = 1423;
        }
        *((_DWORD *)v20 + 29) = 21;
LABEL_43:
        *(_QWORD *)v20 &= 0x830F87uLL;
LABEL_21:
        *(_QWORD *)v20 &= 0x1830F87uLL;
        goto LABEL_22;
      case 1:
        goto LABEL_74;
      case 2:
        goto LABEL_78;
      case 3:
        goto LABEL_43;
      case 4:
        goto LABEL_21;
    }
    WdLogSingleEntry3(2LL, v45, *((unsigned int *)v20 + 6), *((unsigned int *)v20 + 7));
    WdLogGlobalForLineNumber = 1483;
    CCD_TOPOLOGY::ClearPathDescriptor(v20);
LABEL_22:
    v25 = *(_QWORD *)v20;
    if ( (*(_QWORD *)v20 & 0x1000000LL) != 0 )
    {
      v26 = CcdReadRegistryValues((WCHAR *)Handle, &v53, &unk_140168720, 4u, (__int64)v20);
      if ( v26 < 0 )
      {
        WdLogSingleEntry3(3LL, v26, v42, v17);
        WdLogGlobalForLineNumber = 1503;
        goto LABEL_38;
      }
    }
    else
    {
      *((_DWORD *)v20 + 60) = 1;
      if ( (v25 & 2) != 0 )
      {
        *((_QWORD *)v20 + 28) = *(_QWORD *)((char *)v20 + 52);
        *(_QWORD *)v20 = v25 | 0x1000000;
      }
    }
    v27 = *(_QWORD *)v20;
    if ( (*(_QWORD *)v20 & 0x20000LL) != 0 )
    {
      if ( (_DWORD)v17 )
      {
        *((_QWORD *)v20 + 19) = v9;
      }
      else
      {
        if ( (v27 & 0x200) != 0 && ((*((_DWORD *)v20 + 33) - 2) & 0xFFFFFFFD) == 0 )
        {
          v33 = v47;
          v34 = v44;
        }
        else
        {
          v33 = v44;
          v34 = v47;
        }
        *((_DWORD *)v20 + 38) = v34;
        *((_DWORD *)v20 + 39) = v33;
        v9 = *((_QWORD *)v20 + 19);
      }
    }
    if ( (v27 & 0x10000) != 0 )
    {
      *((_DWORD *)v20 + 34) = *((_DWORD *)v20 + 35);
      v27 |= 0x40000000000uLL;
      *(_QWORD *)v20 = v27;
    }
    if ( (v27 & 0x100) == 0 )
    {
      *(_QWORD *)v20 = v27 & 0xFFFFFFFFFF7FFFFFuLL;
    }
    v3 = (__int64)SetId;
    v12 = v42 + 1;
    v10 = v48;
  }
  if ( v11 >= 0 )
  {
    v35 = CCD_TOPOLOGY::SetModalitySetId((void **)a2, (const struct CCD_SET_STRING_ID *)v3);
    v11 = *(_DWORD *)v35;
    if ( *(int *)v35 >= 0 )
    {
      *(_WORD *)(*((_QWORD *)a2 + 8) + 20LL) = *(_WORD *)(v3 + 32);
      *(_DWORD *)(*((_QWORD *)a2 + 8) + 24LL) |= 1u;
    }
    else
    {
      WdLogSingleEntry3(2LL, *(int *)v35, (__int64)a2, v3);
      WdLogGlobalForLineNumber = 1574;
    }
  }
LABEL_40:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v11;
}
