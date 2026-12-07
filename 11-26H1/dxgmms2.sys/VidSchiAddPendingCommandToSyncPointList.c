/*
 * XREFs of ?VidSchiAddPendingCommandToSyncPointList@@YAJPEAU_VIDSCH_DEVICE@@PEAUVIDMM_ALLOC@@_JIIW4_VIDSCH_DEVICE_COMMAND_TYPE@@@Z
 * Callers:
 *     VidSchSubmitDeviceCommand
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_G_VIDSCH_SYNC_POINT@@QEAAPEAXI@Z
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@_K$01$0GGGBGJFG@@@QEAAPEA_KI@Z
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@PEBX$01$0GGGBGJFG@@@QEAAPEAPEBXI@Z
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@U_VIDSCH_CONTEXT_ID_PAIR@@$01$0DFGBGJFG@@@QEAAPEAU_VIDSCH_CONTEXT_ID_PAIR@@I@Z
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@UVIDSCH_HW_QUEUE_FENCE_PAIR@@$01$0DFGBGJFG@@@QEAAPEAUVIDSCH_HW_QUEUE_FENCE_PAIR@@I@Z
 *     __security_check_cookie
 *     Feature_1188795706__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pxqPR2XR2_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchiAddPendingCommandToSyncPointList(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  _QWORD *v6; // r12
  __int64 v7; // r15
  PVOID *v10; // rdi
  PVOID *v11; // rbx
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  PVOID **v14; // rax
  __int64 *Elements; // rsi
  char *v16; // rax
  char *v17; // r13
  PVOID **v18; // rcx
  unsigned int v19; // r10d
  _QWORD *i; // rcx
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // rdi
  __int64 v23; // rdx
  _QWORD *v24; // rdx
  _QWORD *j; // r8
  _QWORD *v26; // r9
  __int64 *v27; // r10
  char *v28; // rcx
  __int64 v29; // r13
  char *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 *v33; // rax
  __int64 *v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rcx
  unsigned __int64 v37; // r9
  __int64 v38; // r11
  __int64 v39; // r10
  __int64 v40; // rax
  __int64 v41; // rax
  _QWORD *v42; // r9
  _QWORD *v43; // rbx
  _QWORD *v44; // rax
  _QWORD *v45; // rcx
  _QWORD *v46; // rdx
  __int64 v48; // [rsp+28h] [rbp-71h]
  _QWORD *v49; // [rsp+40h] [rbp-59h]
  char *v50; // [rsp+50h] [rbp-49h]
  PVOID v51; // [rsp+58h] [rbp-41h] BYREF
  char v52; // [rsp+60h] [rbp-39h] BYREF
  int v53; // [rsp+70h] [rbp-29h]
  PVOID P; // [rsp+78h] [rbp-21h] BYREF
  char v55; // [rsp+80h] [rbp-19h] BYREF
  int v56; // [rsp+90h] [rbp-9h]

  v6 = 0LL;
  v7 = a4;
  v49 = a2;
  if ( !a4 && !a5 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 3328LL, (__int64)a1, a3, a6);
    WdLogGlobalForLineNumber = 916;
  }
  v10 = (PVOID *)(a1 + 234);
  v11 = (PVOID *)a1[235];
  if ( v11 != a1 + 234 && v11[2] == (PVOID)a3 )
  {
    goto LABEL_58;
  }
  v12 = operator new(0xA8uLL, 0x66616956u, POOL_FLAG_NON_PAGED);
  v11 = (PVOID *)v12;
  if ( v12 )
  {
    v12[3] = 0LL;
    *((_DWORD *)v12 + 16) = 0;
    v12[9] = 0LL;
    *((_DWORD *)v12 + 32) = 0;
    v12[2] = a3;
    v13 = v12 + 17;
    v13[1] = v13;
    *v13 = v13;
    v11[20] = v11 + 19;
    v11[19] = v11 + 19;
    if ( !(unsigned int)Feature_1188795706__private_IsEnabledDeviceUsageNoInline() )
    {
      v14 = (PVOID **)v10[1];
      if ( *v14 != v10 )
      {
        goto LABEL_63;
      }
      *v11 = v10;
      v11[1] = v14;
      *v14 = v11;
      v10[1] = v11;
    }
    Elements = (__int64 *)NonPagedPoolZeroedArray<_VIDSCH_CONTEXT_ID_PAIR,2,895576406>::AllocateElements(v11 + 3, v7);
    v16 = (char *)NonPagedPoolZeroedArray<VIDSCH_HW_QUEUE_FENCE_PAIR,2,895576406>::AllocateElements(v11 + 9, a5);
    v50 = v16;
    v17 = v16;
    if ( Elements && v16 )
    {
      if ( (unsigned int)Feature_1188795706__private_IsEnabledDeviceUsageNoInline() )
      {
        v18 = (PVOID **)v10[1];
        if ( *v18 != v10 )
        {
          goto LABEL_63;
        }
        *v11 = v10;
        v11[1] = v18;
        *v18 = v11;
        v10[1] = v11;
      }
      v19 = 0;
      for ( i = (_QWORD *)a1[10]; i != a1 + 10; i = (_QWORD *)*i )
      {
        v21 = i[20];
        v22 = i[18];
        if ( v21 > v22 )
        {
          if ( v19 > (int)v7 - 1 )
          {
            g_DxgMmsBugcheckExportIndex = 1;
            WdLogSingleEntry5(0LL, 281LL, 3328LL, v21, v22, v19);
            WdLogGlobalForLineNumber = 916;
LABEL_23:
            for ( j = (_QWORD *)v24[4]; ; j = (_QWORD *)*j )
            {
              if ( j == v24 + 4 )
              {
                v24 = (_QWORD *)*v24;
                goto LABEL_34;
              }
              v26 = j - 1;
              if ( *((_DWORD *)j + 35) )
              {
                v27 = v26 + 9;
                if ( v26[9] > v26[8] || v26[12] > v26[11] )
                {
                  if ( (unsigned int)v22 > a5 - 1 )
                  {
                    g_DxgMmsBugcheckExportIndex = 1;
                    v41 = WdLogSingleEntry5(0LL, 281LL, 3328LL, 0LL, 0LL, (unsigned int)v22);
                    WdLogGlobalForLineNumber = 916;
                    goto LABEL_48;
                  }
                  v28 = v17 + 8;
                  v29 = 2LL;
                  v30 = &v28[24 * (unsigned int)v22];
                  do
                  {
                    v31 = *v27;
                    v27 += 3;
                    *(_QWORD *)v30 = v31;
                    v30 += 8;
                    --v29;
                  }
                  while ( v29 );
                  v17 = v50;
                  v32 = (unsigned int)v22;
                  v22 = (unsigned int)(v22 + 1);
                  *(_QWORD *)&v50[24 * v32] = v26;
                }
              }
            }
          }
          v23 = 2LL * v19++;
          Elements[v23 + 1] = v21;
          Elements[v23] = (__int64)(i - 3);
        }
      }
      v22 = 0LL;
      v6 = a1 + 12;
      v24 = (_QWORD *)a1[12];
LABEL_34:
      if ( v24 != v6 )
      {
        goto LABEL_23;
      }
      v6 = 0LL;
      if ( bTracingEnabled )
      {
        v51 = 0LL;
        v53 = 0;
        P = 0LL;
        v56 = 0;
        v22 = (unsigned __int64)NonPagedPoolZeroedArray<void const *,2,1717659990>::AllocateElements(&v51, v7);
        v33 = (__int64 *)NonPagedPoolZeroedArray<unsigned __int64,2,1717659990>::AllocateElements(&P, v7);
        v36 = (__int64)v33;
        if ( v22 && v33 )
        {
          if ( (_DWORD)v7 )
          {
            v34 = v33;
            v37 = v22 - (_QWORD)v33;
            v38 = v7;
            do
            {
              v35 = *Elements;
              v39 = *(_QWORD *)(*Elements + 56);
              if ( !v39 || (*(_DWORD *)(v35 + 112) & 0x40) != 0 )
              {
                v39 = *Elements;
              }
              *(__int64 *)((char *)v34 + v37) = v39;
              v40 = Elements[1];
              Elements += 2;
              *v34++ = v40;
              --v38;
            }
            while ( v38 );
          }
          if ( (byte_14008C2C1 & 1) != 0 )
          {
            v41 = (__int64)v11[2];
            if ( a1 )
            {
LABEL_48:
              v42 = (_QWORD *)a1[1];
              if ( !v42 )
              {
                v42 = a1;
              }
            }
            else
            {
              v42 = 0LL;
            }
            LODWORD(v48) = v7;
            McTemplateK0pxqPR2XR2_EtwWriteTransfer(v36, (__int64)v34, v35, v42, v41, v48, v22, v36);
          }
        }
        if ( P != &v55 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = v6;
        v56 = (int)v6;
        if ( v51 != &v52 )
        {
          if ( v51 )
          {
            ExFreePoolWithTag(v51, 0);
          }
        }
      }
      a2 = v49;
LABEL_58:
      if ( a6 )
      {
        if ( a6 != 3 )
        {
          return 0LL;
        }
        v43 = v11 + 19;
        v44 = a2 + 94;
        v46 = (_QWORD *)v43[1];
        if ( (_QWORD *)*v46 == v43 )
        {
          *v44 = v43;
          v44[1] = v46;
          *v46 = v44;
          goto LABEL_65;
        }
      }
      else
      {
        v43 = v11 + 17;
        v44 = a2 + 92;
        v45 = (_QWORD *)v43[1];
        if ( (_QWORD *)*v45 == v43 )
        {
          *v44 = v43;
          a2[93] = v45;
          *v45 = v44;
LABEL_65:
          v43[1] = v44;
          return 0LL;
        }
      }
LABEL_63:
      __fastfail(3u);
    }
    if ( !(unsigned int)Feature_1188795706__private_IsEnabledDeviceUsageNoInline() )
    {
      operator delete(Elements);
      operator delete(v17);
    }
    _VIDSCH_SYNC_POINT::`scalar deleting destructor'((_VIDSCH_SYNC_POINT *)v11);
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 7294;
  }
  else
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 7265;
  }
  return 3221225495LL;
}
