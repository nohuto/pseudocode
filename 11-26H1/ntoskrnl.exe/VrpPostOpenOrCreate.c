/*
 * XREFs of VrpPostOpenOrCreate
 * Callers:
 *     VrpRegistryCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmAllocateExtraParameter
 *     CmpFreeExtraParameter
 *     CmSetCallbackObjectContext
 *     EtwActivityIdControl
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     VrpAllocateKeyContext
 *     VrpBuildKeyPath
 *     VrpCountPathComponents
 *     VrpFreeCallbackContext
 *     VrpFreeKeyContext
 */

__int64 __fastcall VrpPostOpenOrCreate(__int64 *a1, void *a2)
{
  __int64 v4; // r14
  int v5; // edx
  __int64 v6; // rsi
  __int64 v7; // r13
  _QWORD *v8; // rcx
  _QWORD *i; // r14
  int v10; // r12d
  PVOID *v11; // rcx
  char *v12; // r15
  UNICODE_STRING *KeyContext; // rax
  UNICODE_STRING *v14; // rdi
  __int64 v15; // rdx
  NTSTATUS v16; // ebx
  __int64 v17; // rax
  int v18; // eax
  void *v19; // rcx
  int v20; // eax
  void *v22; // rcx
  __int64 v23; // rax
  char *ExtraParameter; // rax
  _QWORD *v25; // rcx
  _QWORD *v26; // rcx
  _QWORD *j; // r8
  _QWORD *v28; // rdx
  UNICODE_STRING *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r14
  __int64 v33; // rdx
  _QWORD *v34; // rax
  __int64 *v35; // rcx
  int v36; // edx
  __int64 *v37; // rcx
  int v38; // edx
  PVOID OldContext; // [rsp+30h] [rbp-59h] BYREF
  __int64 v40; // [rsp+38h] [rbp-51h]
  GUID ActivityId; // [rsp+40h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v42[2]; // [rsp+50h] [rbp-39h] BYREF
  int *v43; // [rsp+70h] [rbp-19h]
  __int64 v44; // [rsp+78h] [rbp-11h]
  __int64 v45; // [rsp+80h] [rbp-9h]
  int v46; // [rsp+88h] [rbp-1h] BYREF
  int v47; // [rsp+8Ch] [rbp+3h]
  PVOID *p_OldContext; // [rsp+90h] [rbp+7h]
  __int64 v49; // [rsp+98h] [rbp+Fh]

  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v4 = *a1;
  v40 = v4;
  v5 = *(_DWORD *)(v4 + 8);
  v6 = *(_QWORD *)(v4 + 32);
  v7 = *(_QWORD *)(v4 + 16);
  if ( v5 >= 0 )
  {
    OldContext = (PVOID)a1[1];
    v8 = (_QWORD *)*((_QWORD *)OldContext + 2);
    for ( i = (_QWORD *)*v8; ; i = (_QWORD *)*i )
    {
      if ( i == v8 )
      {
        i = 0LL;
        v10 = -1073741772;
        goto LABEL_5;
      }
      v23 = i[2] - VRP_ORIGINAL_KEY_NAME_PARAMETER_GUID;
      if ( !v23 )
      {
        v23 = i[3] - *((_QWORD *)&VRP_ORIGINAL_KEY_NAME_PARAMETER_GUID + 1);
      }
      if ( !v23 )
      {
        break;
      }
    }
    v10 = 0;
LABEL_5:
    v11 = (PVOID *)(i + 6);
    if ( v10 < 0 )
    {
      v11 = 0LL;
    }
    if ( v5 == 260 )
    {
      if ( v11 )
      {
        v31 = (__int64)i;
        if ( v10 < 0 )
        {
          v31 = -48LL;
        }
        v32 = (__int64)(i + 1);
        if ( v10 < 0 )
        {
          v32 = -40LL;
        }
        v33 = *(_QWORD *)v31;
        if ( *(_QWORD *)(*(_QWORD *)v31 + 8LL) != v31 )
        {
          goto LABEL_48;
        }
        v34 = *(_QWORD **)v32;
        if ( **(_QWORD **)v32 != v31 )
        {
          goto LABEL_48;
        }
        *v34 = v33;
        *(_QWORD *)(v33 + 8) = v34;
        *(_QWORD *)v31 = 0LL;
        *(_QWORD *)v32 = 0LL;
        CmpFreeExtraParameter((_QWORD *)v31);
      }
    }
    else
    {
      if ( v5 != 872 )
      {
        v12 = 0LL;
        if ( v11 )
        {
          KeyContext = (UNICODE_STRING *)VrpAllocateKeyContext(*v11);
          v14 = KeyContext;
          if ( KeyContext )
          {
            v15 = (__int64)(i + 8);
            if ( v10 < 0 )
            {
              v15 = 16LL;
            }
            v16 = VrpBuildKeyPath(0LL, (PCUNICODE_STRING)v15, KeyContext + 1);
            if ( v16 < 0 )
            {
              goto LABEL_71;
            }
            v17 = (__int64)(i + 7);
            if ( v10 < 0 )
            {
              v17 = 8LL;
            }
            v18 = *(_DWORD *)v17;
            goto LABEL_17;
          }
        }
        else
        {
          v29 = (UNICODE_STRING *)VrpAllocateKeyContext(a2);
          v14 = v29;
          if ( v29 )
          {
            v16 = VrpBuildKeyPath(0LL, (PCUNICODE_STRING)(v6 + 48), v29 + 1);
            if ( v16 < 0 )
            {
              goto LABEL_71;
            }
            v18 = *(_DWORD *)(v6 + 64);
LABEL_17:
            *(_DWORD *)(&v14[2].MaximumLength + 1) = v18;
            v14[2].Length = VrpCountPathComponents(&v14[1].Length);
            v16 = CmSetCallbackObjectContext(**(PVOID **)(v7 + 72), &VrpCallbackCookie, v14, &OldContext);
            if ( v16 < 0 )
            {
              goto LABEL_71;
            }
LABEL_23:
            v4 = v40;
            goto LABEL_24;
          }
        }
LABEL_70:
        v16 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_71:
        if ( (unsigned int)dword_140E0A600 > 2 )
        {
          v35 = &EmptyUnicodeString;
          if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) )
          {
            v35 = *(__int64 **)v7;
          }
          v36 = *(unsigned __int16 *)v35;
          v45 = v35[1];
          p_OldContext = &OldContext;
          v43 = &v46;
          v46 = v36;
          v44 = 2LL;
          v47 = 0;
          LODWORD(OldContext) = v16;
          v49 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E0A600,
            (unsigned __int8 *)byte_14005D6BF,
            &ActivityId,
            0LL,
            5u,
            v42);
        }
        if ( v14 )
        {
          VrpFreeKeyContext(v14);
        }
        if ( v12 )
        {
          CmpFreeExtraParameter((_QWORD *)v12 - 6);
        }
        goto LABEL_23;
      }
      if ( !v11 )
      {
        if ( !v6 )
        {
          return 0;
        }
        v14 = 0LL;
        ExtraParameter = CmAllocateExtraParameter();
        v12 = ExtraParameter;
        if ( !ExtraParameter )
        {
          goto LABEL_70;
        }
        v16 = VrpBuildKeyPath(0LL, (PCUNICODE_STRING)(v6 + 48), (PUNICODE_STRING)ExtraParameter + 1);
        if ( v16 < 0 )
        {
          goto LABEL_71;
        }
        ObfReferenceObjectWithTag(*(PVOID *)(v6 + 8), 'geRV');
        v25 = OldContext;
        *(_QWORD *)v12 = *(_QWORD *)(v6 + 8);
        *((_DWORD *)v12 + 2) = *(_DWORD *)(v6 + 64);
        v26 = (_QWORD *)v25[2];
        for ( j = (_QWORD *)*v26; j != v26; j = (_QWORD *)*j )
        {
          v30 = j[2] - *((_QWORD *)v12 - 4);
          if ( !v30 )
          {
            v30 = j[3] - *((_QWORD *)v12 - 3);
          }
          if ( !v30 )
          {
            v16 = STATUS_OBJECT_NAME_COLLISION;
            goto LABEL_71;
          }
        }
        v28 = (_QWORD *)v26[1];
        if ( (_QWORD *)*v28 == v26 )
        {
          *((_QWORD *)v12 - 5) = v28;
          *((_QWORD *)v12 - 6) = v26;
          *v28 = v12 - 48;
          v26[1] = v12 - 48;
          v16 = 0;
          goto LABEL_25;
        }
LABEL_48:
        __fastfail(3u);
      }
    }
    v16 = 0;
    goto LABEL_23;
  }
  v16 = 0;
LABEL_24:
  if ( v6 )
  {
LABEL_25:
    v19 = *(void **)(v7 + 8);
    if ( v19 )
    {
      ObfDereferenceObject(v19);
    }
    v4 = v40;
    *(_QWORD *)(v7 + 8) = *(_QWORD *)v6;
    *(_QWORD *)v6 = 0LL;
    v20 = *(_DWORD *)(v4 + 8);
    if ( v20 == 260 || v20 == 872 )
    {
      if ( (unsigned int)dword_140E0A600 > 5 )
      {
        v37 = &EmptyUnicodeString;
        if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) )
        {
          v37 = *(__int64 **)v7;
        }
        v38 = *(unsigned __int16 *)v37;
        v45 = v37[1];
        p_OldContext = &OldContext;
        v43 = &v46;
        v46 = v38;
        v44 = 2LL;
        v47 = 0;
        LODWORD(OldContext) = v16;
        v49 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E0A600,
          (unsigned __int8 *)byte_14005DA28,
          &ActivityId,
          0LL,
          5u,
          v42);
      }
    }
    else
    {
      v22 = *(void **)(*(_QWORD *)v7 + 8LL);
      if ( v22 )
      {
        ExFreePoolWithTag(v22, 0);
      }
      *(_OWORD *)*(_QWORD *)v7 = *(_OWORD *)(v6 + 16);
      *(_OWORD *)*(_QWORD *)(v7 + 112) = *(_OWORD *)(v6 + 32);
      *(_QWORD *)(v6 + 24) = 0LL;
      *(_QWORD *)(v6 + 40) = 0LL;
    }
    VrpFreeCallbackContext((_QWORD *)v6);
  }
  if ( v16 < 0 )
  {
    *(_DWORD *)(v4 + 24) = v16;
    return (unsigned int)-1073740541;
  }
  return (unsigned int)v16;
}
