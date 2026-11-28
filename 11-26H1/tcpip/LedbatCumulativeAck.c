/*
 * XREFs of LedbatCumulativeAck @ 0x14004ABD0
 * Callers:
 *     CcmClientCumulativeAck @ 0x140049A60 (CcmClientCumulativeAck.c)
 * Callees:
 *     McTemplateK0pqqqqhhqd_EtwWriteTransfer @ 0x140033C00 (McTemplateK0pqqqqhhqd_EtwWriteTransfer.c)
 *     LedbatEtwEvent @ 0x14004BC90 (LedbatEtwEvent.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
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
  __int64 v34; // rcx
  int v35; // r8d
  int v36; // ecx
  int v37; // eax
  __int16 v38; // cx
  __int16 v39; // ax
  __int16 v40; // cx
  int v41; // ecx
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned __int64 v44; // r8
  unsigned int v45; // eax
  unsigned int v46; // r15d
  unsigned int v47; // r9d
  __int64 v48; // r8
  int v49; // eax
  int v50; // eax
  _QWORD v51[2]; // [rsp+60h] [rbp-58h] BYREF

  v14 = 2;
  v15 = *((int *)a1 + 4);
  v16 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( *((_BYTE *)a1 + 12) )
  {
    if ( v16 < *((_QWORD *)a1 + 3) + v15 )
      goto LABEL_19;
    v44 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    *((_BYTE *)a1 + 12) = 0;
    *((_DWORD *)a1 + 4) = 0;
    LedbatEtwEvent(a1, 2LL, v44);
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
      v43 = *a3;
    }
    else
    {
      if ( a10 )
        goto LABEL_19;
      if ( *a2 < a5 )
        goto LABEL_19;
      v42 = *a2 - a5;
      *a2 = v42;
      if ( a5 < a4 )
        goto LABEL_19;
      v43 = a4 + v42;
    }
    *a2 = v43;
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
          v50 = a1[2];
          *((_BYTE *)a1 + 12) = 1;
          *((_DWORD *)a1 + 4) = 2 * v50;
          *((_QWORD *)a1 + 3) = v16;
          *a3 = *a2;
          *a2 = 2 * a4;
          LedbatEtwEvent(a1, 1LL, v16);
          goto LABEL_19;
        }
        *((_DWORD *)a1 + 4) = v25 + a1[2];
      }
    }
    else
    {
      if ( v26 )
      {
        v49 = 5 * (v16 - v26);
      }
      else
      {
        v49 = a1[2];
        *((_QWORD *)a1 + 3) = v16;
      }
      *((_DWORD *)a1 + 4) = 2 * v49;
      LedbatEtwEvent(a1, 3LL, v16);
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
      v30 = *a2;
    v31 = a5 * a4 / (v14 * v30);
    if ( *a1 < 0 )
    {
      v45 = -(a5 * *a1) / v27;
      if ( v45 >= a5 >> 1 )
        v45 = a5 >> 1;
      v46 = 2 * a4;
      v47 = v31 - v45;
      if ( v29 > (int)(v46 - v47) && (v46 = a7, *a2 = v29 + v47, v29 + v47 <= a7) )
        v46 = v29 + v47;
      else
        *a2 = v46;
      if ( v46 < *a3 )
        *a3 = v46;
    }
    else
    {
      v32 = 1;
      if ( v31 > 1 )
        v32 = a5 * a4 / (v14 * v30);
      v33 = v29 + v32;
      *a2 = v33;
      if ( v33 > a7 )
        *a2 = a7;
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
      v23 = v21;
    if ( v18 + v23 / v14 < a7 )
    {
      if ( v21 < a5 )
        v20 = v21;
      v22 = v18 + v20 / v14;
    }
    if ( v22 >= v17 )
      v22 = *a3;
    *a2 = v22;
  }
LABEL_19:
  if ( a6 - *((_DWORD *)a1 + 2) >= 0 )
  {
    v38 = a1[1];
    if ( v38 == 0x7FFF || (v39 = a1[2], v38 <= v39) )
      v40 = 0;
    else
      v40 = v38 - v39;
    *a1 = a1[10] - v40;
    v41 = a6 + *a2;
    a1[1] = 0x7FFF;
    *((_DWORD *)a1 + 2) = v41;
  }
  if ( (byte_14023682A & 0x10) != 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)a1 + 596) < 0) )
  {
    v34 = *((int *)a1 + 4);
    if ( (_DWORD)v34 && (v48 = *((_QWORD *)a1 + 3), v48 + v34 > v16) )
      v35 = v34 + v48 - v16;
    else
      v35 = 0;
    v36 = a1[10];
    v37 = 100 * *a1;
    v51[1] = 0LL;
    v51[0] = a1 - 104;
    McTemplateK0pqqqqhhqd_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      v37 % v36,
      (__int64)v51,
      (__int64)(a1 - 104),
      5,
      *((_DWORD *)a1 - 3),
      *((_DWORD *)a1 - 2),
      *((_DWORD *)a1 - 12),
      a1[2],
      a1[1],
      v35,
      v37 / v36);
  }
  return 0LL;
}
