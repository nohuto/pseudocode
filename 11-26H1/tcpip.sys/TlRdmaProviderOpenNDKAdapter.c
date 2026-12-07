/*
 * XREFs of TlRdmaProviderOpenNDKAdapter
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     FlpInterfaceAcquireWriteLock
 *     FlpInterfaceReleaseReadLock
 *     FlRdmapIsVersionSupported
 *     McTemplateK0hhhhhhq_EtwWriteTransfer
 *     McTemplateK0hhhhq_EtwWriteTransfer
 *     McTemplateK0qpq_EtwWriteTransfer
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

__int64 __fastcall TlRdmaProviderOpenNDKAdapter(__int64 a1, int a2, __int64 a3, int **a4)
{
  __int64 v4; // rsi
  __int16 v6; // eax^2
  int v7; // edx
  int **v8; // rdi
  int v9; // r13d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // r14d
  PVOID Pool2; // rax
  _QWORD *v15; // r15
  __int64 v16; // rdi
  __int64 *v17; // rax
  __int64 *i; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  int *v22; // rdi
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int16 v27; // r9
  int **v28; // rax
  __int64 **v29; // rax
  KIRQL v31[4]; // [rsp+50h] [rbp-29h] BYREF
  _LOCK_STATE_EX v32[4]; // [rsp+54h] [rbp-25h] BYREF
  int **v33; // [rsp+60h] [rbp-19h]
  int v34; // [rsp+68h] [rbp-11h]
  _WORD v35[2]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v36; // [rsp+74h] [rbp-5h]

  v4 = *(_QWORD *)(a1 + 40);
  *(_WORD *)&v32[0].OldIrql = 0;
  v32[0].Flags = 0;
  v6 = HIWORD(a2);
  v34 = a2;
  v7 = FlRdmapFlConfiguredNdkpiVersion;
  v8 = a4;
  v35[1] = v6;
  v9 = a3;
  v33 = a4;
  v36 = 0LL;
  *a4 = 0LL;
  v35[0] = a2;
  if ( !FlRdmapIsVersionSupported(a2, v7, a3, (__int64)a4) )
  {
    v13 = -1073676284;
    goto LABEL_30;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'gnlF');
  v15 = Pool2;
  if ( !Pool2 )
  {
    v13 = -1073741670;
    goto LABEL_30;
  }
  RtlCaptureStackBackTrace(1u, 8u, (PVOID *)Pool2 + 3, 0LL);
  v16 = v4 + 440;
  v31[0] = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(v4 + 440), v31);
  v17 = (__int64 *)(v4 + 464);
  for ( i = *(__int64 **)(v4 + 464); ; i = (__int64 *)*i )
  {
    if ( i == v17 )
    {
      goto LABEL_27;
    }
    if ( *((_DWORD *)i + 270) == v9 )
    {
      break;
    }
  }
  if ( !ExAcquireRundownProtectionEx((PEX_RUNDOWN_REF)i + 5, 1u) )
  {
LABEL_27:
    RtlReleaseReadLock(v16, v31[0]);
    goto LABEL_28;
  }
  RtlReleaseReadLock(v16, v31[0]);
  if ( i == (__int64 *)16 )
  {
LABEL_28:
    v8 = v33;
    v13 = -1073676271;
    goto LABEL_29;
  }
  v8 = v33;
  v13 = NdisOpenNDKAdapter(i[148], (__int64)v35, (__int64)v33);
  if ( v13 )
  {
    ExReleaseRundownProtectionEx((PEX_RUNDOWN_REF)i + 5, 1u);
LABEL_29:
    ExFreePoolWithTag(v15, 'gnlF');
    goto LABEL_30;
  }
  v22 = *v8;
  v22[8] = *v22;
  if ( *(_WORD *)v22 != (_WORD)a2 )
  {
    *v22 = a2;
    if ( (unk_140236830 & 2) != 0 )
    {
      McTemplateK0hhhhq_EtwWriteTransfer(v20, v19, v21, *((_WORD *)v22 + 16), *((_WORD *)v22 + 17), a2, SBYTE2(v34), v9);
    }
  }
  v23 = *v22;
  v24 = (unsigned int)FlRdmapFlConfiguredNdkpiVersion;
  v25 = HIWORD(*v22);
  if ( (_WORD)FlRdmapFlConfiguredNdkpiVersion == (unsigned __int16)*v22 )
  {
    v26 = HIWORD(FlRdmapFlConfiguredNdkpiVersion);
    if ( (unsigned __int16)HIWORD(*v22) < HIWORD(FlRdmapFlConfiguredNdkpiVersion) )
    {
      LOWORD(v26) = HIWORD(*v22);
    }
  }
  else
  {
    v26 = HIWORD(*v22);
  }
  *(_WORD *)v22 = v23;
  *((_WORD *)v22 + 1) = v26;
  v27 = *((_WORD *)v22 + 17);
  if ( v27 != (_WORD)v26 && (unk_140236827 & 0x20) != 0 )
  {
    McTemplateK0hhhhhhq_EtwWriteTransfer(
      v24,
      v25,
      v26,
      *((_WORD *)v22 + 16),
      v27,
      v24,
      SBYTE2(FlRdmapFlConfiguredNdkpiVersion),
      v23,
      v26,
      v9);
  }
  *((_QWORD *)v22 + 1) = i - 2;
  *((_QWORD *)v22 + 2) = *((_QWORD *)v22 + 5);
  v28 = v33;
  *((_QWORD *)v22 + 3) = v15;
  v15[2] = *v28;
  *((_QWORD *)v22 + 5) = NdkpiAdapterDispatch;
  FlpInterfaceAcquireWriteLock((__int64)(i - 2), v32);
  v29 = (__int64 **)i[132];
  if ( *v29 != i + 131 )
  {
    __fastfail(3u);
  }
  *v15 = i + 131;
  v15[1] = v29;
  *v29 = v15;
  i[132] = (__int64)v15;
  FlpInterfaceReleaseReadLock((__int64)(i - 2), v32);
  v8 = v33;
LABEL_30:
  if ( (unk_140236827 & 0x20) != 0 )
  {
    McTemplateK0qpq_EtwWriteTransfer(v11, v10, v12, v9, (char)*v8, v13);
  }
  return v13;
}
