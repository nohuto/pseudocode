/*
 * XREFs of PnpWatchdogBugcheck
 * Callers:
 *     PnpWatchdogSecondChanceCallback
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     memmove
 *     memset_0
 *     PnpInitializeTriageBlock
 *     PnpWatchdogExtractTriageInformation
 */

void __fastcall __noreturn PnpWatchdogBugcheck(__int64 a1)
{
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // r14
  ULONG_PTR v4; // rsi
  __int64 v5; // r8
  SIZE_T v6; // r9
  __int64 v7; // rbx
  _WORD *v8; // rdi
  __int64 v9; // r8
  SIZE_T v10; // r9
  __int64 v11; // r8
  SIZE_T v12; // r9
  __int64 v13; // rax
  __int64 v14; // r8
  SIZE_T v15; // r9
  __int64 v16; // r8
  SIZE_T v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  _WORD *v20; // rcx
  __int64 v21; // r8
  SIZE_T v22; // r9
  __int64 v23; // rax
  __int64 v24; // rbx
  __int64 v25; // r8
  SIZE_T v26; // r9
  __int64 v27; // r8
  SIZE_T v28; // r9
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  SIZE_T v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  SIZE_T v40; // r9
  __int64 v41; // rdx
  __int64 v42; // rcx
  const void *v43; // rdx
  size_t v44; // r8
  ULONG_PTR BugCheckParameter2; // [rsp+30h] [rbp-50h] BYREF
  int v46; // [rsp+38h] [rbp-48h]
  __int64 v47; // [rsp+68h] [rbp-18h]
  ULONG v48[2]; // [rsp+70h] [rbp-10h] BYREF
  __int64 v49; // [rsp+78h] [rbp-8h] BYREF
  __int64 MaxDataSize; // [rsp+C0h] [rbp+40h] BYREF
  __int16 *v51; // [rsp+C8h] [rbp+48h] BYREF
  ULONG_PTR v52; // [rsp+D0h] [rbp+50h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+D8h] [rbp+58h] BYREF

  memset_0(&BugCheckParameter2, 0, 0x50uLL);
  v2 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)a1;
  MaxDataSize = 0LL;
  v52 = 0LL;
  v51 = 0LL;
  BugCheckParameter3 = 0LL;
  v3 = v2 / 0x2710;
  v4 = 0LL;
  PnpInitializeTriageBlock(&BugCheckParameter2);
  v46 = *(_DWORD *)(a1 + 16);
  PnpWatchdogExtractTriageInformation(a1, &MaxDataSize, &BugCheckParameter3, &v51, v48, &v49);
  v7 = MaxDataSize;
  if ( MaxDataSize )
  {
    v8 = (_WORD *)(MaxDataSize + 40);
    IoAddTriageDumpDataBlock(MaxDataSize, (PVOID)0x388, v5, v6);
    if ( *v8 )
    {
      IoAddTriageDumpDataBlock(v7 + 40, (PVOID)2, v5, v6);
      IoAddTriageDumpDataBlock(*(_QWORD *)(v7 + 48), (PVOID)(unsigned __int16)*v8, v9, v10);
    }
    if ( *(_WORD *)(v7 + 56) )
    {
      IoAddTriageDumpDataBlock(v7 + 56, (PVOID)2, v5, v6);
      IoAddTriageDumpDataBlock(*(_QWORD *)(v7 + 64), (PVOID)*(unsigned __int16 *)(v7 + 56), v11, v12);
    }
    v13 = *(_QWORD *)(v7 + 16);
    if ( v13 && *(_WORD *)(v13 + 56) )
    {
      IoAddTriageDumpDataBlock(v13 + 56, (PVOID)2, v5, v6);
      IoAddTriageDumpDataBlock(
        *(_QWORD *)(*(_QWORD *)(v7 + 16) + 64LL),
        (PVOID)*(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 56LL),
        v14,
        v15);
    }
  }
  v47 = v7;
  if ( *(_QWORD *)v48 )
  {
    IoAddTriageDumpDataBlock(*(__int64 *)v48, (PVOID)*(unsigned __int16 *)(*(_QWORD *)v48 + 2LL), v5, v6);
    v18 = *(_QWORD *)v48;
    v19 = *(_QWORD *)(*(_QWORD *)v48 + 8LL);
    if ( v19 )
    {
      IoAddTriageDumpDataBlock(v19, (PVOID)(unsigned int)*(__int16 *)(v19 + 2), v16, v17);
      v18 = *(_QWORD *)v48;
      v20 = (_WORD *)(*(_QWORD *)(*(_QWORD *)v48 + 8LL) + 56LL);
      if ( *v20 )
      {
        IoAddTriageDumpDataBlock((__int64)v20, (PVOID)2, v16, v17);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v48 + 8LL) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v48 + 8LL) + 56LL),
          v21,
          v22);
        v18 = *(_QWORD *)v48;
      }
    }
    if ( v18 )
    {
      v23 = *(_QWORD *)(v18 + 312);
      if ( *(_QWORD *)(v23 + 40) )
      {
        v24 = *(_QWORD *)(v23 + 40);
        IoAddTriageDumpDataBlock(v24, (PVOID)0x388, v16, v17);
        if ( *(_WORD *)(v24 + 40) )
        {
          IoAddTriageDumpDataBlock(v24 + 40, (PVOID)2, v25, v26);
          IoAddTriageDumpDataBlock(*(_QWORD *)(v24 + 48), (PVOID)*(unsigned __int16 *)(v24 + 40), v27, v28);
        }
        v29 = *(_QWORD *)v48;
        if ( *(_QWORD *)v48 )
        {
          v30 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v48 + 312LL) + 40LL);
        }
        else
        {
          v30 = 0LL;
        }
        if ( *(_WORD *)(v30 + 56) )
        {
          if ( *(_QWORD *)v48 )
          {
            v31 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v48 + 312LL) + 40LL);
          }
          else
          {
            v31 = 0LL;
          }
          IoAddTriageDumpDataBlock(v31 + 56, (PVOID)2, v25, v26);
          if ( *(_QWORD *)v48 )
          {
            v34 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v48 + 312LL) + 40LL);
          }
          else
          {
            v34 = 0LL;
          }
          if ( *(_QWORD *)v48 )
          {
            v35 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v48 + 312LL) + 40LL);
          }
          else
          {
            v35 = 0LL;
          }
          IoAddTriageDumpDataBlock(*(_QWORD *)(v35 + 64), (PVOID)*(unsigned __int16 *)(v34 + 56), v32, v33);
          v29 = *(_QWORD *)v48;
        }
        if ( v29 )
        {
          v36 = *(_QWORD *)(*(_QWORD *)(v29 + 312) + 40LL);
        }
        else
        {
          v36 = 0LL;
        }
        if ( *(_QWORD *)(v36 + 16) )
        {
          v37 = v29 ? *(_QWORD *)(*(_QWORD *)(v29 + 312) + 40LL) : 0LL;
          if ( *(_WORD *)(*(_QWORD *)(v37 + 16) + 56LL) )
          {
            if ( v29 )
            {
              v38 = *(_QWORD *)(*(_QWORD *)(v29 + 312) + 40LL);
            }
            else
            {
              v38 = 0LL;
            }
            IoAddTriageDumpDataBlock(*(_QWORD *)(v38 + 16) + 56LL, (PVOID)2, v25, v26);
            if ( *(_QWORD *)v48 )
            {
              v41 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v48 + 312LL) + 40LL);
            }
            else
            {
              v41 = 0LL;
            }
            if ( *(_QWORD *)v48 )
            {
              v42 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v48 + 312LL) + 40LL);
            }
            else
            {
              v42 = 0LL;
            }
            IoAddTriageDumpDataBlock(
              *(_QWORD *)(*(_QWORD *)(v42 + 16) + 64LL),
              (PVOID)*(unsigned __int16 *)(*(_QWORD *)(v41 + 16) + 56LL),
              v39,
              v40);
          }
        }
      }
    }
  }
  if ( v51 )
  {
    v43 = (const void *)*((_QWORD *)v51 + 1);
    if ( v43 )
    {
      if ( *v51 )
      {
        v44 = 8LL;
        if ( (unsigned __int16)*v51 < 8u )
        {
          v44 = (unsigned __int16)*v51;
        }
        memmove(&v52, v43, v44);
        v4 = v52;
      }
    }
  }
  KeBugCheckEx(0x1D5u, v4, (ULONG_PTR)&BugCheckParameter2, BugCheckParameter3, (unsigned int)v3);
}
