/*
 * XREFs of MiResolveMappedFileFaultInitialize
 * Callers:
 *     MiResolveMappedFileFault
 * Callees:
 *     KeInvalidAccessAllowed
 *     MiCheckAndSkipVirtualizationFaultIo
 *     MiGetSessionIdForVa
 *     MiGetSharedProtos
 *     MiGetSubsectionFromPte
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiResolveMappedFileFaultInitialize(__int64 *a1)
{
  unsigned __int64 *v1; // r13
  __int64 v3; // r15
  unsigned __int64 v4; // rbx
  __int64 v5; // r8
  int v6; // esi
  __int64 v7; // r12
  unsigned __int8 *v8; // r14
  unsigned __int64 v9; // rcx
  __int64 SubsectionFromPte; // rax
  unsigned __int8 v11; // r9
  unsigned __int64 v12; // r10
  __int64 v13; // rbp
  __int64 v14; // rsi
  unsigned int v15; // ebx
  __int64 result; // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  char v20; // al
  __int64 v21; // r8
  unsigned __int64 v22; // r10
  __int64 SharedProtos; // rax
  unsigned int v24; // eax
  int v25; // ecx
  __int64 v26; // rax

  v1 = (unsigned __int64 *)a1[1];
  v3 = *a1;
  v4 = *v1;
  if ( ((__int64)KeGetCurrentThread()[1].Queue & 4) != 0 )
  {
    v15 = -1073741663;
    goto LABEL_9;
  }
  v5 = *(_QWORD *)(v3 + 16);
  v6 = 2;
  v7 = v5 & 1;
  v8 = (unsigned __int8 *)(v5 & 0xFFFFFFFFFFFFFFFEuLL);
  if ( (v5 & 1) == 0 )
  {
    goto LABEL_3;
  }
  v20 = *v8;
  if ( *v8 == 5 )
  {
    if ( (unsigned int)MiCheckAndSkipVirtualizationFaultIo((__int64)v8, *(_QWORD *)v3, 0LL, RtlpInterceptorRoutines) )
    {
      v15 = -1073741801;
      goto LABEL_9;
    }
LABEL_3:
    v9 = 0LL;
    goto LABEL_4;
  }
  if ( v20 == 1 )
  {
    if ( (*((_DWORD *)v8 + 20) & 0x100) != 0 )
    {
      v15 = 0;
      goto LABEL_9;
    }
    v9 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
    a1[22] = *((_QWORD *)v8 + 14);
    v6 = 0;
  }
  else
  {
    v9 = 0LL;
    if ( v20 == 2 )
    {
      v9 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
    }
  }
LABEL_4:
  a1[4] = v9;
  *((_DWORD *)a1 + 22) = v6;
  if ( (*(_BYTE *)(v3 + 69) & 0x10) != 0 )
  {
    v15 = -1073740748;
    goto LABEL_9;
  }
  if ( (v4 & 0x400) != 0 )
  {
    SubsectionFromPte = MiGetSubsectionFromPte(v4);
  }
  else
  {
    v18 = v4;
    if ( qword_140E2DB00 )
    {
      if ( (v4 & 0x10) != 0 )
      {
        v18 = v4 & 0xFFFFFFFFFFFFFFEFuLL;
      }
      else
      {
        v18 = v4 & qword_140E2DB08;
      }
    }
    SubsectionFromPte = MiGetSubsectionFromPte(*(_QWORD *)(48 * ((v18 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 16));
    a1[5] = v19;
  }
  v13 = *(_QWORD *)SubsectionFromPte;
  v14 = SubsectionFromPte;
  if ( ((unsigned __int8)*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & v11) != 0 )
  {
    v15 = -1073741818;
LABEL_9:
    MiUnlockProtoPoolPage(a1[2], 0x11u);
    return v15;
  }
  a1[8] = v13;
  *((_DWORD *)a1 + 35) = -1;
  v17 = *(_QWORD *)(SubsectionFromPte + 8);
  if ( (*(_DWORD *)(SubsectionFromPte + 32) & 0x20000) != 0
    && (*(_DWORD *)(v13 + 56) & 8) != 0
    && (*(_DWORD *)(v13 + 56) & 0x20) != 0 )
  {
    *((_DWORD *)a1 + 35) = MiGetSessionIdForVa(v12);
    if ( v22 < 0xFFFF800000000000uLL )
    {
LABEL_29:
      SharedProtos = MiGetSharedProtos(v13, *((_DWORD *)a1 + 35), v14);
      v17 = *(_QWORD *)(SharedProtos + 72);
      a1[6] = SharedProtos;
      goto LABEL_11;
    }
    if ( v7 )
    {
      v24 = *v8;
      if ( (unsigned __int8)v24 > 6u )
      {
        goto LABEL_29;
      }
      v25 = 74;
      if ( !_bittest(&v25, v24) )
      {
        goto LABEL_29;
      }
    }
    else if ( !KeInvalidAccessAllowed(v21, 0) )
    {
      goto LABEL_29;
    }
    v26 = *(_QWORD *)(v3 + 16);
    if ( (v26 & 1) == 0 || *(_BYTE *)(v26 & 0xFFFFFFFFFFFFFFFEuLL) != 6 )
    {
      goto LABEL_13;
    }
    goto LABEL_29;
  }
LABEL_11:
  if ( (unsigned __int64)v1 >= v17 + 8 * (unsigned __int64)(unsigned int)(*(_DWORD *)(v14 + 44) - *(_DWORD *)(v14 + 52)) )
  {
LABEL_13:
    v15 = -1073741819;
    goto LABEL_9;
  }
  a1[12] = v14;
  a1[13] = v17;
  a1[14] = v4;
  result = 3221225494LL;
  a1[15] = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v13 + 60) & 0x3FF));
  return result;
}
