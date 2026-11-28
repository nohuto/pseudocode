/*
 * XREFs of USBPORT_GetResources @ 0x1800347E0
 * Callers:
 *     USBPORT_DeferredStartDevice @ 0x180033E9C (USBPORT_DeferredStartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     memset @ 0x1800457C0 (memset.c)
 */

__int64 __fastcall USBPORT_GetResources(__int64 a1, __int64 a2, int *a3)
{
  ULONG_PTR v3; // r14
  __int64 v7; // r13
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rdx
  int v11; // r12d
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 v16; // r15
  unsigned int *v17; // r10
  signed __int32 v18; // eax
  unsigned int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned int i; // r11d
  __int64 v23; // rdx
  signed __int32 v24; // eax
  unsigned int v25; // r8d
  __int64 v26; // rdx
  __int64 v27; // r8
  __int16 v28; // r14
  __int64 v29; // rcx
  __int16 v30; // r14
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  int v34; // eax
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rdx
  signed __int32 v42; // ecx
  unsigned int v43; // r8d
  __int64 v44; // rdx
  __int64 v45; // r8

  v3 = *(_QWORD *)(a1 + 64);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v10 = *(_QWORD *)(a1 + 64);
  v11 = *(_DWORD *)(v3 + 1320);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v12 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32);
    v13 = *(_QWORD *)(v10 + 40);
    v12 *= 32LL;
    *(_DWORD *)(v12 + v13) = 1397051975;
    *(_QWORD *)(v12 + v13 + 8) = 0LL;
    *(_QWORD *)(v12 + v13 + 16) = 0LL;
    *(_QWORD *)(v12 + v13 + 24) = a2;
  }
  memset(a3, 0, 0xE0uLL);
  *((_QWORD *)a3 + 22) = a1;
  *((_QWORD *)a3 + 23) = *(_QWORD *)(v3 + 1024);
  *((_QWORD *)a3 + 24) = *(_QWORD *)(v3 + 1032);
  *((_BYTE *)a3 + 200) = *(_BYTE *)(v3 + 1360);
  if ( (v11 & 0x100) != 0 )
    goto LABEL_48;
  if ( !a2 )
  {
LABEL_5:
    result = 3221225626LL;
    goto LABEL_49;
  }
  v15 = *(_QWORD *)(a1 + 64);
  v16 = a2 + 12;
  v17 = (unsigned int *)(v16 + 4);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v18 = _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 24), 0xFFFFFFFF);
    v19 = *(_DWORD *)(v15 + 32);
    v20 = *(_QWORD *)(v15 + 40);
    v21 = 32LL * ((v18 - 1) & v19);
    *(_DWORD *)(v21 + v20) = 1936028263;
    *(_QWORD *)(v21 + v20 + 8) = *v17;
    *(_QWORD *)(v21 + v20 + 16) = 0LL;
    *(_QWORD *)(v21 + v20 + 24) = v16;
  }
  for ( i = 0; i < *v17; ++i )
  {
    v23 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v23 + 40) )
    {
      v24 = _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 24), 0xFFFFFFFF);
      v25 = *(_DWORD *)(v23 + 32);
      v26 = *(_QWORD *)(v23 + 40);
      v27 = 32LL * ((v24 - 1) & v25);
      *(_DWORD *)(v27 + v26) = 1416848754;
      *(_QWORD *)(v27 + v26 + 8) = i;
      *(_QWORD *)(v27 + v26 + 16) = *(unsigned __int8 *)(v16 + 20LL * i + 8);
      *(_QWORD *)(v27 + v26 + 24) = 0LL;
    }
    if ( *(_BYTE *)(v16 + 4 * (i + 4LL * i + 2)) == 1 )
    {
      if ( !v8 )
        v8 = v16 + 4 * (i + 4LL * i + 2);
    }
    else if ( *(_BYTE *)(v16 + 4 * (i + 4LL * i + 2)) == 2 )
    {
      if ( !v9 )
        v9 = v16 + 4 * (i + 4LL * i + 2);
    }
    else if ( *(_BYTE *)(v16 + 4 * (i + 4LL * i + 2)) == 3 && !v7 )
    {
      v7 = v16 + 4 * (i + 4LL * i + 2);
    }
  }
  if ( (v11 & 2) != 0 && (v11 & 4) != 0 )
  {
    result = 3221225473LL;
    goto LABEL_49;
  }
  if ( v8 && (v11 & 2) != 0 )
  {
    v28 = *(_WORD *)(v8 + 2);
    v29 = *(_QWORD *)(v8 + 4);
    a3[12] = *(_DWORD *)(v8 + 12);
    v30 = v28 & 1;
    if ( !v30 )
      v29 = MmMapIoSpaceEx(v29, *(unsigned int *)(v8 + 12), 516LL);
    *((_QWORD *)a3 + 5) = v29;
    if ( !v29 )
    {
      v31 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v31 + 40) )
      {
        v32 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32);
        v33 = *(_QWORD *)(v31 + 40);
        v32 *= 32LL;
        *(_DWORD *)(v32 + v33) = 1869180230;
        *(_QWORD *)(v32 + v33 + 8) = 0LL;
        *(_QWORD *)(v32 + v33 + 16) = 0LL;
        *(_QWORD *)(v32 + v33 + 24) = -1LL;
      }
      goto LABEL_5;
    }
    v34 = *a3;
    if ( v30 )
      v35 = v34 | 1;
    else
      v35 = v34 | 2;
    *a3 = v35;
  }
  if ( !v7 || (v11 & 4) == 0 )
  {
LABEL_42:
    if ( v9 && (v11 & 1) != 0 )
    {
      *a3 |= 4u;
      *((_QWORD *)a3 + 2) = *(_QWORD *)(v9 + 12);
      *((_BYTE *)a3 + 12) = *(_BYTE *)(v9 + 4);
      a3[2] = *(_DWORD *)(v9 + 8);
      *((_QWORD *)a3 + 4) = 0LL;
      *((_BYTE *)a3 + 24) = 0;
      if ( *(_BYTE *)(v9 + 1) == 3 )
        *((_BYTE *)a3 + 24) = 1;
      a3[7] = 0;
      if ( *(_WORD *)(v9 + 2) == 1 )
        a3[7] = 1;
    }
LABEL_48:
    result = 0LL;
    goto LABEL_49;
  }
  v36 = *(_QWORD *)(v7 + 4);
  a3[12] = *(_DWORD *)(v7 + 12);
  v37 = MmMapIoSpaceEx(v36, *(unsigned int *)(v7 + 12), 516LL);
  *((_QWORD *)a3 + 5) = v37;
  if ( v37 )
  {
    *a3 |= 8u;
    goto LABEL_42;
  }
  v38 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v38 + 40) )
  {
    v39 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32);
    v40 = *(_QWORD *)(v38 + 40);
    v39 *= 32LL;
    *(_DWORD *)(v39 + v40) = 1919774022;
    *(_QWORD *)(v39 + v40 + 8) = 0LL;
    *(_QWORD *)(v39 + v40 + 16) = 0LL;
    *(_QWORD *)(v39 + v40 + 24) = -1LL;
  }
  result = 3221225587LL;
LABEL_49:
  v41 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v41 + 40) )
  {
    v42 = _InterlockedExchangeAdd((volatile signed __int32 *)(v41 + 24), 0xFFFFFFFF);
    v43 = *(_DWORD *)(v41 + 32);
    v44 = *(_QWORD *)(v41 + 40);
    v45 = 32LL * ((v42 - 1) & v43);
    *(_QWORD *)(v45 + v44 + 8) = 0LL;
    *(_QWORD *)(v45 + v44 + 16) = 0LL;
    *(_QWORD *)(v45 + v44 + 24) = (int)result;
    *(_DWORD *)(v45 + v44) = 1683182151;
  }
  return result;
}
