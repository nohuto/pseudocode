/*
 * XREFs of StorQueryMFNDNamespacePageMap
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     memmove
 *     memset_0
 *     RaidAllocatePool
 *     StorIsMFNDSupported
 *     StorLogMFNDQueryNSPageMap
 *     StorMapMFNDErrorToNtStatus
 *     StorMFNDAttemptSwitchToAdminPrivilege
 *     StorMFNDAttemptSwitchToUserPrivilege
 *     StorRetrieveMFNDChildPFGlobalProperty
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorQueryMFNDNamespacePageMap(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  _WORD *v5; // rdi
  unsigned __int16 v8; // r12
  char v9; // r15
  char v10; // dl
  __int64 v11; // rcx
  int v12; // eax
  int v13; // ebx
  int v14; // ebx
  __int64 v15; // rcx
  char v16; // cl
  int v17; // eax
  unsigned int v18; // r8d
  unsigned int v19; // eax
  __int64 v20; // r13
  unsigned __int64 v21; // r15
  ULONG v22; // ebx
  _DWORD *Pool; // r15
  __int64 v24; // rcx
  int v25; // edx
  int v26; // eax
  size_t v27; // r8
  char v29; // [rsp+28h] [rbp-71h]
  int v30; // [rsp+60h] [rbp-39h] BYREF
  int v31; // [rsp+64h] [rbp-35h] BYREF
  unsigned int v32; // [rsp+68h] [rbp-31h]
  size_t Size; // [rsp+70h] [rbp-29h]
  _OWORD v34[2]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v35; // [rsp+A8h] [rbp+Fh]
  int v36; // [rsp+B0h] [rbp+17h]
  ULONG v37; // [rsp+B4h] [rbp+1Bh]
  unsigned int v38; // [rsp+BCh] [rbp+23h]
  char v39; // [rsp+108h] [rbp+6Fh]
  int MFNDChildPFGlobalProperty; // [rsp+118h] [rbp+7Fh] BYREF

  v3 = *(_QWORD *)(a2 + 184);
  v4 = 0LL;
  v5 = *(_WORD **)(a2 + 24);
  v30 = 0;
  Size = *(unsigned int *)(v3 + 8);
  memset_0(v34, 0, 0x40uLL);
  v31 = 0;
  v8 = 0;
  v39 = 0;
  v9 = 0;
  *a3 = 0LL;
  if ( StorIsMFNDSupported(a1) )
  {
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 6224) + 36LL) != 1 )
    {
      MFNDChildPFGlobalProperty = -1073741436;
      goto LABEL_55;
    }
    if ( *(_DWORD *)(v3 + 16) < 0x28u )
    {
      MFNDChildPFGlobalProperty = -1073741585;
      goto LABEL_55;
    }
    if ( v5[4] != 1
      || *((_DWORD *)v5 + 3) < 0x20u
      || (v12 = *((_DWORD *)v5 + 4)) == 0
      || v12 >= 3
      || !v5[10]
      || !*((_DWORD *)v5 + 8) )
    {
      v14 = -1073741811;
      goto LABEL_53;
    }
    if ( !v5 )
    {
      v13 = -1073741811;
LABEL_15:
      MFNDChildPFGlobalProperty = v13;
      goto LABEL_55;
    }
    MFNDChildPFGlobalProperty = StorRetrieveMFNDChildPFGlobalProperty(v11, v10);
    v14 = MFNDChildPFGlobalProperty;
    if ( MFNDChildPFGlobalProperty < 0 )
    {
      goto LABEL_54;
    }
    v15 = *(_QWORD *)(*(_QWORD *)(a1 + 6224) + 40LL);
    if ( !v15 )
    {
      goto LABEL_51;
    }
    v16 = *(_BYTE *)(v15 + 2);
    if ( !v16 )
    {
      goto LABEL_51;
    }
    v17 = *((_DWORD *)v5 + 4);
    v18 = 1 << v16;
    if ( v17 == 1 )
    {
      v9 = *(_BYTE *)(*(_QWORD *)(a1 + 6216) + 73LL);
    }
    else if ( v17 == 2 )
    {
      v9 = *(_BYTE *)(*(_QWORD *)(a1 + 6216) + 74LL);
    }
    v19 = 4096 << v9;
    if ( !v18 || !v19 || v19 < v18 )
    {
LABEL_51:
      v13 = -1073741668;
      goto LABEL_15;
    }
    v20 = v19 / v18;
    if ( *((_QWORD *)v5 + 3) % (unsigned __int64)(unsigned int)(32 * v20) )
    {
      MFNDChildPFGlobalProperty = -1073741584;
      goto LABEL_55;
    }
    v32 = *((_DWORD *)v5 + 8);
    if ( v32 % (unsigned int)v20 )
    {
      MFNDChildPFGlobalProperty = -1073741583;
      goto LABEL_55;
    }
    v21 = ((unsigned __int64)(v32 / (unsigned int)v20) + 7) >> 3;
    if ( Size < (unsigned int)(v21 + 20) )
    {
      MFNDChildPFGlobalProperty = -1073741789;
      goto LABEL_55;
    }
    v39 = 1;
    MFNDChildPFGlobalProperty = StorMFNDAttemptSwitchToAdminPrivilege(a1);
    v14 = MFNDChildPFGlobalProperty;
    if ( MFNDChildPFGlobalProperty < 0 )
    {
LABEL_54:
      if ( v14 >= 0 )
      {
        goto LABEL_56;
      }
      goto LABEL_55;
    }
    v22 = v21 + 4;
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, (unsigned int)(v21 + 4), 0x464D6152u, *(void **)(a1 + 8));
    if ( !Pool )
    {
      v14 = -1073741670;
LABEL_53:
      MFNDChildPFGlobalProperty = v14;
      goto LABEL_54;
    }
    v24 = *((_QWORD *)v5 + 3);
    v25 = *((_DWORD *)v5 + 4);
    LODWORD(v34[0]) = v34[0] & 0xFFFFFF00 | 0xD2;
    DWORD1(v34[0]) = (unsigned __int16)v5[10];
    v26 = *((_DWORD *)v5 + 8) - 1;
    v35 = v24;
    v36 = v26;
    v37 = v22 >> 2;
    LOBYTE(v38) = 9;
    if ( v25 == 1 )
    {
      v38 &= 0xFFFFF0FF;
    }
    else if ( v25 == 2 )
    {
      v38 = v38 & 0xFFFFF0FF | 0x100;
    }
    MFNDChildPFGlobalProperty = StorSendMFNDCommand(a1, Pool, 0LL, v22, v34, v29, 0x11u, 0, 0xAu, &v30, &v31);
    v14 = MFNDChildPFGlobalProperty;
    if ( MFNDChildPFGlobalProperty < 0 )
    {
LABEL_50:
      ExFreePoolWithTag(Pool, 'FMaR');
      v8 = v31;
      goto LABEL_54;
    }
    memset_0(v5, 0, Size);
    if ( (v30 & 3) != 0 )
    {
      if ( (v30 & 3) == 1 )
      {
        *((_DWORD *)v5 + 2) = 2;
        goto LABEL_45;
      }
      if ( (v30 & 3) == 2 )
      {
        *((_DWORD *)v5 + 2) = 3;
LABEL_45:
        *v5 = 1;
        *((_DWORD *)v5 + 4) = 0;
        *((_DWORD *)v5 + 1) = 20;
LABEL_49:
        *a3 = *((unsigned int *)v5 + 1);
        goto LABEL_50;
      }
    }
    else if ( (_DWORD)v20 * 8 * *Pool == 8 * v20 * ((8 * v20 + (unsigned __int64)v32 - 1) / (8 * v20)) )
    {
      *v5 = 1;
      *((_DWORD *)v5 + 2) = 1;
      v27 = (unsigned int)*Pool;
      *((_DWORD *)v5 + 4) = *Pool;
      *((_DWORD *)v5 + 1) = 20;
      memmove(v5 + 10, Pool + 1, v27);
      *((_DWORD *)v5 + 1) += *((_DWORD *)v5 + 4);
      goto LABEL_49;
    }
    v14 = -1073741668;
    MFNDChildPFGlobalProperty = -1073741668;
    goto LABEL_49;
  }
  MFNDChildPFGlobalProperty = -1073741637;
LABEL_55:
  StorMapMFNDErrorToNtStatus(v8, &MFNDChildPFGlobalProperty);
  v14 = MFNDChildPFGlobalProperty;
LABEL_56:
  if ( v39 )
  {
    StorMFNDAttemptSwitchToUserPrivilege(a1);
  }
  if ( v14 >= 0 )
  {
    v4 = (__int64)v5;
  }
  StorLogMFNDQueryNSPageMap(a1, v4, v8, v14);
  return (unsigned int)v14;
}
