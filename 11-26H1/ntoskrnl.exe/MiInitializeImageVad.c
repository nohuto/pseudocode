/*
 * XREFs of MiInitializeImageVad
 * Callers:
 *     MiMapViewOfImageSection
 * Callees:
 *     MiControlAreaRequiresCharge
 *     MiCreateFixupVad
 *     MiCreatePerSessionProtos
 *     MiInsertSharedCommitNode
 *     MiInsertVadCharges
 *     MiInsertVadEvent
 *     MiReferenceActiveSubsection
 *     MiUpdatePrivateDemandZeroView
 *     MiUpdateVadStartVpn
 *     PsGetSessionIdEx
 */

__int64 __fastcall MiInitializeImageVad(__int64 a1)
{
  unsigned int *v1; // r14
  __int64 v3; // rbx
  __int64 v4; // r13
  unsigned __int64 v5; // rcx
  ULONG_PTR v6; // r15
  unsigned int v7; // ebp
  __int64 v8; // r9
  unsigned __int64 v9; // r8
  unsigned int *v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  int v13; // eax
  __int64 result; // rax
  int v15; // eax
  __int64 v16; // r8
  int inserted; // eax
  int v18; // eax
  int v19; // ecx
  unsigned int SessionId; // eax
  __int64 v21; // rax
  unsigned int v22; // edi
  __int64 v23; // rbx
  __int64 v24; // rax

  v1 = *(unsigned int **)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)a1;
  v5 = *(_QWORD *)(a1 + 72);
  v6 = *(_QWORD *)(v3 + 88);
  if ( v5 - **(unsigned int **)(a1 + 24) == *(_QWORD *)(*(_QWORD *)v1 + 32LL) )
  {
    v7 = 0;
  }
  else
  {
    v18 = *(_DWORD *)(a1 + 56);
    v7 = 1073741827;
    if ( (v18 & 2) != 0 && !*(_DWORD *)(a1 + 48) )
    {
      *(_DWORD *)(a1 + 56) = v18 | 0x10;
    }
  }
  MiUpdateVadStartVpn(v4, v5 >> 12);
  v10 = v1 + 32;
  *(_DWORD *)(v4 + 28) = v9 >> 12;
  *(_BYTE *)(v4 + 33) = v9 >> 44;
  v11 = v1[43];
  v12 = **(_QWORD **)(a1 + 24) >> 12;
  while ( v12 >= v11 )
  {
    v21 = v10[11];
    v10 = (unsigned int *)*((_QWORD *)v10 + 2);
    v12 -= v21;
    v11 = v10[11];
  }
  *(_QWORD *)(v4 + 80) = v10;
  *(_QWORD *)(v4 + 88) = *((_QWORD *)v10 + 1) + 8 * v12;
  *(_QWORD *)(v4 + 96) = *(_QWORD *)(v8 + 64) + 8 * (*(unsigned int *)(v8 + 8) - 1LL);
  v13 = *(_DWORD *)(a1 + 56);
  if ( (v13 & 0x14) != 0 )
  {
    if ( v7 == 1073741827 && (v13 & 2) != 0 )
    {
      *(_DWORD *)(a1 + 48) |= 1u;
    }
    result = MiCreateFixupVad(v6, v4, 0LL, *(_DWORD *)(a1 + 48), (*(_DWORD *)(v6 + 1532) >> 13) & 1);
    v19 = *(_DWORD *)(a1 + 56);
    if ( (int)result >= 0 )
    {
      *(_DWORD *)(a1 + 56) = v19 | 8;
      if ( v7 == 1073741827 && (v19 & 2) != 0 )
      {
        v7 = 1073741878;
      }
    }
    else if ( (v19 & 0x10) == 0 )
    {
      return result;
    }
  }
  if ( *(_DWORD *)(v3 + 48) )
  {
    *(_BYTE *)(*(_QWORD *)(v6 + 1040) + 1188LL) = 1;
  }
  if ( (v1[14] & 8) != 0 && (v1[14] & 0x20) != 0 )
  {
    SessionId = PsGetSessionIdEx(v6);
    result = MiCreatePerSessionProtos((__int64 *)v1, SessionId);
    if ( (int)result < 0 )
    {
      return result;
    }
    *(_DWORD *)(a1 + 56) |= 0x200u;
  }
  if ( (*(_DWORD *)(a1 + 60) & 0x10) != 0 )
  {
    v22 = *(_DWORD *)(v4 + 52);
    v23 = *(unsigned __int8 *)(v4 + 34);
    v24 = MiUpdatePrivateDemandZeroView(v6, v4, 0) + ((v23 << 32) | v22);
    *(_DWORD *)(v4 + 52) = v24;
    *(_BYTE *)(v4 + 34) = BYTE4(v24);
    *(_QWORD *)(a1 + 152) = KeGetCurrentThread();
    MiInsertVadEvent(v4, a1 + 128, 0);
    *(_DWORD *)(a1 + 56) |= 0x80u;
  }
  result = MiInsertSharedCommitNode((__int64)v1, v6, 0);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a1 + 56) |= 0x100u;
    v15 = MiControlAreaRequiresCharge((__int64)v1, 0LL);
    if ( !v15 )
    {
      return 3221227019LL;
    }
    if ( v15 == 2 )
    {
      LOBYTE(v16) = 17;
      result = MiReferenceActiveSubsection((__int64)(v1 + 32), 4LL, v16);
      if ( (int)result < 0 )
      {
        return result;
      }
      *(_DWORD *)(a1 + 56) |= 0x400u;
    }
    inserted = MiInsertVadCharges(v4, v6);
    if ( inserted < 0 )
    {
      return (unsigned int)inserted;
    }
    return v7;
  }
  return result;
}
