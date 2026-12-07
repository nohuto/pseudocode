/*
 * XREFs of LedbatCumulativeAck
 * Callers:
 *     CcmClientCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     LedbatEtwEvent
 *     McTemplateK0pqqqqhhqd_EtwWriteTransfer
 */

__int64 __fastcall LedbatCumulativeAck(
        __int16 *a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        unsigned int a7,
        char a8,
        int a9,
        char a10)
{
  unsigned int v14; // r14d
  __int64 v15; // rax
  unsigned __int64 v16; // rbp
  unsigned int v17; // r9d
  unsigned int v18; // r10d
  int v19; // eax
  unsigned int v20; // r8d
  unsigned int v21; // r15d
  unsigned int v22; // ecx
  unsigned int v23; // eax
  __int64 v25; // rcx
  __int64 v26; // rdx
  unsigned int v27; // r10d
  int v28; // eax
  signed int v29; // r8d
  unsigned int v30; // ecx
  signed int v31; // r9d
  unsigned int v32; // eax
  unsigned int v33; // eax
  int v34; // ecx
  int v35; // eax
  __int64 v36; // rdx
  __int16 v37; // cx
  __int16 v38; // ax
  __int16 v39; // cx
  int v40; // ecx
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned int v44; // r15d
  unsigned int v45; // r9d
  int v46; // eax
  int v47; // eax
  GUID v48; // [rsp+60h] [rbp-58h] BYREF

  v14 = 2;
  v15 = *((int *)a1 + 4);
  v16 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
  if ( *((_BYTE *)a1 + 12) )
  {
    if ( v16 < *((_QWORD *)a1 + 3) + v15 )
    {
      goto LABEL_19;
    }
    *((_BYTE *)a1 + 12) = 0;
    *((_DWORD *)a1 + 4) = 0;
    LedbatEtwEvent(a1, 2, *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
  }
  else if ( (_DWORD)v15 && *a2 <= 2 * a4 )
  {
    *((_DWORD *)a1 + 4) = 0;
    *((_QWORD *)a1 + 3) = 0LL;
  }
  if ( a8 )
  {
    if ( a6 - a9 >= 0 )
    {
      v42 = *a3;
    }
    else
    {
      if ( a10 )
      {
        goto LABEL_19;
      }
      if ( *a2 < a5 )
      {
        goto LABEL_19;
      }
      v41 = *a2 - a5;
      *a2 = v41;
      if ( a5 < a4 )
      {
        goto LABEL_19;
      }
      v42 = a4 + v41;
    }
    *a2 = v42;
    goto LABEL_19;
  }
  v17 = *a3;
  v18 = *a2;
  if ( *a2 >= *a3 )
  {
    v25 = *((int *)a1 + 4);
    v26 = *((_QWORD *)a1 + 3);
    if ( (_DWORD)v25 )
    {
      if ( v16 >= v26 + v25 )
      {
        if ( v18 != v17 && v18 >= 4 * a4 || (int)v25 >= 0x100000 )
        {
          v47 = a1[2];
          *((_BYTE *)a1 + 12) = 1;
          *((_DWORD *)a1 + 4) = 2 * v47;
          *((_QWORD *)a1 + 3) = v16;
          *a3 = *a2;
          *a2 = 2 * a4;
          LedbatEtwEvent(a1, 1, *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
          goto LABEL_19;
        }
        *((_DWORD *)a1 + 4) = v25 + a1[2];
      }
    }
    else
    {
      if ( v26 )
      {
        v46 = 5 * (v16 - v26);
      }
      else
      {
        v46 = a1[2];
        *((_QWORD *)a1 + 3) = v16;
      }
      *((_DWORD *)a1 + 4) = 2 * v46;
      LedbatEtwEvent(a1, 3, *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
    }
    v27 = a1[10];
    v28 = (int)(a1[2] + 2 * v27 - 1) / a1[2];
    if ( v28 >= 16 )
    {
      v14 = 16;
    }
    else if ( v28 >= 2 )
    {
      v14 = (int)(a1[2] + 2 * v27 - 1) / a1[2];
    }
    v29 = *a2;
    v30 = a4;
    if ( *a2 > a4 )
    {
      v30 = *a2;
    }
    v31 = a5 * a4 / (v14 * v30);
    if ( *a1 < 0 )
    {
      v43 = -(a5 * *a1) / v27;
      if ( v43 >= a5 >> 1 )
      {
        v43 = a5 >> 1;
      }
      v44 = 2 * a4;
      v45 = v31 - v43;
      if ( v29 > (int)(v44 - v45) && (v44 = a7, *a2 = v29 + v45, v29 + v45 <= a7) )
      {
        v44 = v29 + v45;
      }
      else
      {
        *a2 = v44;
      }
      if ( v44 < *a3 )
      {
        *a3 = v44;
      }
    }
    else
    {
      v32 = 1;
      if ( v31 > 1 )
      {
        v32 = a5 * a4 / (v14 * v30);
      }
      v33 = v29 + v32;
      *a2 = v33;
      if ( v33 > a7 )
      {
        *a2 = a7;
      }
    }
  }
  else if ( v17 == -1 && *a1 < a1[10] / 4 )
  {
    *a3 = v18;
  }
  else
  {
    v19 = (a1[2] + 2 * a1[10] - 1) / a1[2];
    if ( v19 >= 16 )
    {
      v14 = 16;
    }
    else if ( v19 >= 2 )
    {
      v14 = (a1[2] + 2 * a1[10] - 1) / a1[2];
    }
    v20 = a5;
    v21 = 8 * a4;
    v22 = a7;
    v23 = a5;
    if ( v21 < a5 )
    {
      v23 = v21;
    }
    if ( v18 + v23 / v14 < a7 )
    {
      if ( v21 < a5 )
      {
        v20 = v21;
      }
      v22 = v18 + v20 / v14;
    }
    if ( v22 >= v17 )
    {
      v22 = *a3;
    }
    *a2 = v22;
  }
LABEL_19:
  if ( a6 - *((_DWORD *)a1 + 2) >= 0 )
  {
    v37 = a1[1];
    if ( v37 == 0x7FFF || (v38 = a1[2], v37 <= v38) )
    {
      v39 = 0;
    }
    else
    {
      v39 = v37 - v38;
    }
    *a1 = a1[10] - v39;
    v40 = a6 + *a2;
    a1[1] = 0x7FFF;
    *((_DWORD *)a1 + 2) = v40;
  }
  if ( (unk_14023682A & 0x10) != 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)a1 + 596) < 0) )
  {
    v34 = a1[10];
    v35 = 100 * *a1;
    *(_QWORD *)v48.Data4 = 0LL;
    *(_QWORD *)&v48.Data1 = a1 - 104;
    v36 = (unsigned int)(v35 >> 31);
    LODWORD(v36) = v35 % v34;
    McTemplateK0pqqqqhhqd_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v36, &v48);
  }
  return 0LL;
}
