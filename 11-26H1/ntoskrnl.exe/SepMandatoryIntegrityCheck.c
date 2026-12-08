/*
 * XREFs of SepMandatoryIntegrityCheck
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 * Callees:
 *     ExAcquireFastResourceShared
 *     ExFreePoolWithTag
 *     ExIsFastResourceHeldExclusive
 *     ExpAcquireResourceSharedLite
 *     ExpAllocateOwnerEntryForLegacyShim
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memcmp
 */

__int64 __fastcall SepMandatoryIntegrityCheck(_DWORD *a1, __int64 a2, char a3, __int64 a4, char a5, __int64 a6)
{
  int v6; // eax
  __int16 v9; // ax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned int i; // edx
  unsigned __int8 *v14; // rdi
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR v16; // rbp
  char v17; // cl
  unsigned int v18; // eax
  unsigned __int16 **v19; // rdx
  unsigned __int16 *v20; // r14
  int v21; // eax
  int v22; // eax
  __int16 v23; // r12
  unsigned __int16 v24; // bp
  unsigned __int16 v25; // r13
  int v26; // edx
  char v27; // r8
  char v28; // r11
  char v29; // r10
  __int64 v30; // rcx
  unsigned __int8 v31; // al
  int v32; // eax
  __int64 v33; // rax
  unsigned __int8 v34; // cl
  int v35; // eax
  unsigned int v36; // ecx
  char v37; // r8
  _DWORD *v38; // rdi
  int v39; // edx
  __int64 result; // rax
  unsigned __int16 v41; // si
  unsigned int v42; // ecx
  _OWORD *OwnerEntryForLegacyShim; // r14
  char v44; // r9
  int v45; // ecx
  int v46; // r8d
  int v47; // ecx
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *v49; // rdx
  int v50; // r8d
  int v51; // [rsp+30h] [rbp-38h] BYREF
  __int16 v52; // [rsp+34h] [rbp-34h]
  int v54; // [rsp+98h] [rbp+30h]

  v6 = *(_DWORD *)(a4 + 212);
  *(_DWORD *)(a6 + 8) = v6;
  if ( (v6 & 0xFFFFFFFD) != 0 )
  {
    if ( a3 )
    {
      goto LABEL_12;
    }
    v9 = *(_WORD *)(a2 + 2);
    if ( (v9 & 0x10) != 0 )
    {
      if ( v9 >= 0 )
      {
        v11 = *(_QWORD *)(a2 + 24);
      }
      else
      {
        v10 = *(unsigned int *)(a2 + 12);
        if ( !(_DWORD)v10 )
        {
          goto LABEL_10;
        }
        v11 = a2 + v10;
      }
      if ( v11 )
      {
        v12 = v11 + 8;
        for ( i = 0; i < *(unsigned __int16 *)(v11 + 4); ++i )
        {
          if ( *(_BYTE *)v12 == 17 )
          {
            goto LABEL_11;
          }
          v12 += *(unsigned __int16 *)(v12 + 2);
        }
      }
    }
LABEL_10:
    v12 = 0LL;
LABEL_11:
    if ( v12 && (*(_BYTE *)(v12 + 1) & 8) == 0 )
    {
      v14 = (unsigned __int8 *)(v12 + 8);
      v54 = *(_DWORD *)(v12 + 4);
      goto LABEL_13;
    }
LABEL_12:
    v14 = (unsigned __int8 *)SepDefaultMandatorySid;
    LOBYTE(v54) = 1;
LABEL_13:
    if ( a5 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v16 = *(_QWORD *)(a4 + 48);
      v17 = *(_BYTE *)(v16 + 26);
      if ( (v17 & 0x41) == 1 )
      {
        KeBugCheckEx(0x1C6u, 0xFuLL, v16, 0LL, 0LL);
      }
      if ( (v17 & 1) != 0 )
      {
        CurrentIrql = KeGetCurrentIrql();
        v49 = KeGetCurrentThread();
        if ( CurrentIrql > 1u )
        {
          KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 1uLL, 0LL);
        }
        if ( (v49->ApcState.InProgressFlags & 2) != 0 )
        {
          KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
        }
        if ( !CurrentIrql && (v49->MiscFlags & 0x400) == 0 && !v49->WaitBlock[3].SpareLong )
        {
          KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
        }
      }
      if ( (*(_BYTE *)(v16 + 26) & 1) != 0 )
      {
        OwnerEntryForLegacyShim = ExpAllocateOwnerEntryForLegacyShim();
        if ( !ExAcquireFastResourceShared((__int64 *)v16, (ULONG_PTR)OwnerEntryForLegacyShim, 1)
          || ExIsFastResourceHeldExclusive(v16) )
        {
          ExFreePoolWithTag(OwnerEntryForLegacyShim, 0);
        }
      }
      else
      {
        ExpAcquireResourceSharedLite(*(PERESOURCE *)(a4 + 48), 1);
      }
    }
    v18 = *(_DWORD *)(a4 + 208);
    if ( v18 == -1 || (v19 = (unsigned __int16 **)(*(_QWORD *)(a4 + 152) + 16LL * v18)) == 0LL )
    {
      v20 = (unsigned __int16 *)SeUntrustedMandatorySid;
    }
    else
    {
      v20 = *v19;
    }
    if ( a5 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a4 + 48));
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
    v21 = v14[1];
    if ( (_BYTE)v21 )
    {
      v22 = *(_DWORD *)&v14[4 * (v21 - 1) + 8];
    }
    else
    {
      v22 = 0;
    }
    *(_DWORD *)(a6 + 12) = v22;
    v23 = *(_WORD *)v14;
    v24 = *v20;
    v25 = HIBYTE(*(_WORD *)v14);
    if ( *(_WORD *)v14 == *v20 && !memcmp(v14, v20, 4LL * v25 + 8) )
    {
      goto LABEL_43;
    }
    v26 = 0;
    v52 = 4096;
    v27 = 0;
    v51 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0LL;
    while ( 1 )
    {
      v31 = *((_BYTE *)v20 + v30++ + 2);
      if ( v31 != *((_BYTE *)&v51 + v30 - 1) )
      {
        break;
      }
      if ( v30 == 6 )
      {
        v32 = 0;
        goto LABEL_36;
      }
    }
    v32 = v31 < *((_BYTE *)&v51 + v30 - 1) ? -1 : 1;
LABEL_36:
    if ( v32 )
    {
      goto LABEL_42;
    }
    v33 = 0LL;
    while ( 1 )
    {
      v34 = v14[v33++ + 2];
      if ( v34 != *((_BYTE *)&v51 + v33 - 1) )
      {
        break;
      }
      if ( v33 == 6 )
      {
        v35 = 0;
        goto LABEL_41;
      }
    }
    v35 = v34 < *((_BYTE *)&v51 + v33 - 1) ? -1 : 1;
LABEL_41:
    if ( v35 )
    {
LABEL_42:
      v36 = -1073741811;
LABEL_50:
      result = v36;
      *(_DWORD *)a6 = v26;
      *(_BYTE *)(a6 + 4) = v27;
      *(_BYTE *)(a6 + 5) = v28;
      *(_BYTE *)(a6 + 6) = v29;
      return result;
    }
    if ( (v41 = HIBYTE(v24), v24 == v23) && !memcmp(v20, v14, 4LL * v41 + 8)
      || (!HIBYTE(v24) ? (v42 = 0) : (v42 = *(_DWORD *)&v20[2 * v41 + 2]),
          !(_BYTE)v25 || v42 >= *(_DWORD *)&v14[4 * v14[1] + 4]) )
    {
LABEL_43:
      v37 = 1;
    }
    else
    {
      v37 = 0;
    }
    if ( (*(_DWORD *)(a6 + 8) & 1) != 0 )
    {
      v38 = a1;
      v39 = *a1 | ~*a1 & a1[2];
      if ( v37 )
      {
        v27 = 1;
        v26 = a1[3] | v39 | 0x11FFFFF;
LABEL_47:
        v29 = v27;
        v28 = v27;
LABEL_48:
        v36 = 0;
        if ( (*(_QWORD *)(a4 + 72) & 0x100000000LL) != 0 )
        {
          v26 |= 0x80000u;
        }
        goto LABEL_50;
      }
      v44 = 1;
      v26 = v39 | 0x120000;
    }
    else
    {
      v44 = 0;
      v26 = 0;
      if ( v37 )
      {
        v27 = 0;
        goto LABEL_47;
      }
      v38 = a1;
    }
    v28 = 0;
    if ( (v54 & 2) == 0 )
    {
      v28 = v44;
    }
    v29 = 0;
    if ( (v54 & 4) == 0 )
    {
      v29 = v44;
    }
    if ( (v54 & 2) != 0 )
    {
      v47 = 0;
      if ( v29 )
      {
        v47 = ~*v38 & v38[2] | 0x100000;
      }
      v26 &= v47 | ~*v38 & 0xFFFDFFFF;
    }
    v45 = 0x20000;
    if ( (v54 & 4) != 0 )
    {
      v50 = 0;
      if ( v28 )
      {
        v50 = *v38 | 0x20000;
      }
      v26 &= (v50 | 0xFFEFFFFF) & ~(v38[2] & ~(*v38 | v50));
    }
    if ( (v54 & 1) != 0 )
    {
      if ( v29 )
      {
        v46 = v38[2] & ~*v38 | 0x100000;
        v45 = v38[2] & ~*v38 | 0x120000;
      }
      else
      {
        v46 = 0;
      }
      if ( v28 )
      {
        v46 = *v38 | v45;
      }
      v26 &= (v46 | 0xFEF2FFFF) & ~(~v46 & v38[1]);
    }
    v27 = 0;
    goto LABEL_48;
  }
  *(_DWORD *)a6 = a1[3];
  result = 0LL;
  *(_WORD *)(a6 + 4) = 257;
  *(_BYTE *)(a6 + 6) = 1;
  return result;
}
