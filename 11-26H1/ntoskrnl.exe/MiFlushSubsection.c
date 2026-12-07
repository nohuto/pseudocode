/*
 * XREFs of MiFlushSubsection
 * Callers:
 *     MiFlushSection
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeDelayExecutionThread
 *     memset_0
 *     MiAddPageToFlushMdl
 *     MiCheckProtoPtePageState
 *     MiExpandFlushMdl
 *     MiFlushFileOnlyMdl
 *     MiFlushWaitForReadInProgress
 *     MiGetAsynchronousFlushEntry
 *     MiIsRetryIoStatus
 *     MiIssueAsynchronousFlush
 *     MiIssueSynchronousFlush
 *     MiLockLeafPage
 *     MiReadyFlushMdlToWrite
 *     MiUnlockFlushMdl
 *     MiUnlockProtoPoolPage
 *     MiWaitForPageWriteCompletion
 */

void __fastcall MiFlushSubsection(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // ecx
  char v4; // r15
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // r13
  _BYTE *v9; // rdi
  __int64 v10; // rcx
  int v11; // r12d
  bool v12; // cf
  ULONG_PTR v13; // rcx
  char v14; // dl
  char v15; // al
  int v16; // r14d
  __int64 v17; // rax
  __int64 v18; // rax
  char v19; // r8
  __int64 *v20; // rdx
  unsigned __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rax
  __int64 v24; // r14
  __int64 v25; // r12
  int v26; // r14d
  __int64 AsynchronousFlushEntry; // rax
  LARGE_INTEGER *v28; // r8
  int v29; // edx
  unsigned int v30; // ecx
  unsigned int v31; // r12d
  unsigned __int64 v32; // r14
  __int64 v33; // rsi
  char v34; // [rsp+40h] [rbp-C0h] BYREF
  char v35; // [rsp+41h] [rbp-BFh]
  char v36; // [rsp+42h] [rbp-BEh]
  int v37; // [rsp+44h] [rbp-BCh]
  __int64 v38; // [rsp+48h] [rbp-B8h]
  int v39; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v40; // [rsp+58h] [rbp-A8h]
  __int64 v41; // [rsp+60h] [rbp-A0h]
  int v42; // [rsp+68h] [rbp-98h]
  __int64 v43[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v44; // [rsp+80h] [rbp-80h]
  __int64 v45; // [rsp+88h] [rbp-78h]
  _BYTE P[192]; // [rsp+90h] [rbp-70h] BYREF

  memset_0(P, 0, 0xB8uLL);
  v3 = *(_DWORD *)(a1 + 80);
  v4 = 17;
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_QWORD *)a1;
  v45 = *(_QWORD *)(a1 + 56);
  v44 = *(__int64 **)(a1 + 32);
  v40 = v5;
  v34 = 17;
  v41 = *v44;
  v12 = (v3 & 8) != 0;
  v36 = (v3 & 2) != 0 ? 4 : 0;
  v7 = *(_QWORD *)(a1 + 24);
  v42 = v12 ? 8 : 0;
  if ( v7 )
  {
    AsynchronousFlushEntry = MiGetAsynchronousFlushEntry(v7, v2);
    v8 = AsynchronousFlushEntry;
    if ( !AsynchronousFlushEntry )
    {
      *(_DWORD *)(a1 + 80) = *(_DWORD *)(a1 + 80) & 0xFFFFFF9F | 0x20;
      return;
    }
    v9 = *(_BYTE **)(AsynchronousFlushEntry + 72);
  }
  else
  {
    v8 = 0LL;
    v9 = P;
  }
  v10 = 0LL;
  v39 = 0;
  v35 = 0;
  v38 = 0LL;
  v11 = 16;
  *(_QWORD *)v9 = 0LL;
  v37 = 16;
  *((_WORD *)v9 + 5) = 0;
  *((_QWORD *)v9 + 4) = 0LL;
  *((_QWORD *)v9 + 5) = 0LL;
LABEL_4:
  v12 = v6 < v5;
  while ( v12 )
  {
    if ( (v6 & 0xFFF) == 0 || v4 == 17 )
    {
      if ( v4 != 17 )
      {
        MiUnlockProtoPoolPage(v10, v4);
      }
      v17 = MiCheckProtoPtePageState(v41, v6, 0, &v34);
      v4 = v34;
      v10 = v17;
      v38 = v17;
      if ( !v17 )
      {
        v6 = (v6 & 0xFFFFFFFFFFFFF000uLL) + 4096;
LABEL_16:
        if ( !*((_DWORD *)v9 + 10) )
        {
          goto LABEL_4;
        }
LABEL_45:
        if ( v4 != 17 )
        {
          MiUnlockProtoPoolPage(v10, v4);
          v4 = 17;
          v34 = 17;
        }
LABEL_33:
        *(_QWORD *)(a1 + 64) += *((unsigned int *)v9 + 10);
        v19 = v42;
        v20 = v44;
        *((_DWORD *)v9 + 10) <<= 12;
        v35 = 0;
        v21 = MiReadyFlushMdlToWrite((__int64)v9, v20, v19);
        if ( v8 )
        {
          v18 = MiIssueAsynchronousFlush(
                  *(struct _FILE_OBJECT **)(a1 + 16),
                  v8,
                  *(_QWORD *)(a1 + 24),
                  v45,
                  (LARGE_INTEGER)v21,
                  v36,
                  *(_DWORD *)(a1 + 40),
                  *(_QWORD *)(a1 + 48));
          v8 = v18;
          if ( v18 )
          {
            v9 = *(_BYTE **)(v18 + 72);
            v11 = 16;
            v37 = 16;
            goto LABEL_39;
          }
          v6 = v40;
          *(_DWORD *)(a1 + 80) = *(_DWORD *)(a1 + 80) & 0xFFFFFF9F | 0x20;
          goto LABEL_28;
        }
        v23 = *((_QWORD *)v9 + 6);
        *(_OWORD *)v43 = 0LL;
        v24 = v41;
        v25 = *(_QWORD *)(48 * v23 - 0x21FFFFFFFFF8LL);
        if ( (*(_DWORD *)(v41 + 56) & 0x30000000) != 0 )
        {
          MiFlushFileOnlyMdl(6 * v23, (struct _MDL *)v9, v21, v22, *(_QWORD *)(a1 + 32), (__int64)v43);
        }
        else
        {
          MiIssueSynchronousFlush(*(PFILE_OBJECT *)(a1 + 16), (__int64)v9, v21, v36, *(_QWORD *)(a1 + 48), (int *)v43);
        }
        MiUnlockFlushMdl((PMDL)v9, v24, (int *)v43);
        v26 = v43[0];
        if ( SLODWORD(v43[0]) < 0 )
        {
          v6 = v25 | 0x8000000000000000uLL;
          if ( LODWORD(v43[0]) == -1073741740 && (*(_DWORD *)(a1 + 80) & 4) != 0 )
          {
            v28 = (LARGE_INTEGER *)&Mi10Milliseconds;
            goto LABEL_57;
          }
          v31 = *((_DWORD *)v9 + 10);
          if ( !MiIsRetryIoStatus(v43[0], v31) )
          {
            goto LABEL_67;
          }
          if ( (--v39 & 0x1F) != 0 )
          {
            v28 = (LARGE_INTEGER *)&Mi30Milliseconds;
LABEL_57:
            KeDelayExecutionThread(0, 0, v28);
LABEL_58:
            v26 = 0;
            LODWORD(v43[0]) = 0;
            v29 = 1;
          }
          else
          {
            if ( v31 > 0x1000 && v37 != 1 )
            {
              v37 = 1;
              goto LABEL_58;
            }
LABEL_67:
            v29 = 0;
          }
          v11 = v37;
          v30 = *(_DWORD *)(a1 + 80) | 0x40;
          if ( !v29 )
          {
            v30 = *(_DWORD *)(a1 + 80) & 0xFFFFFFBF;
          }
          *(_DWORD *)(a1 + 80) = v30;
          if ( v9 != P )
          {
            if ( v11 != 1 )
            {
              v11 = 16;
            }
            v37 = v11;
            ExFreePoolWithTag(v9, 0);
            v26 = v43[0];
            v9 = P;
          }
          *((_DWORD *)v9 + 10) = 0;
          if ( (*(_DWORD *)(a1 + 80) & 0x40) != 0 )
          {
            goto LABEL_40;
          }
          **(_DWORD **)(a1 + 72) = v26;
LABEL_28:
          v10 = v38;
          break;
        }
        v39 = 0;
        if ( v9 == P )
        {
          v11 = v37;
        }
        else
        {
          v11 = 16;
          v37 = 16;
          ExFreePoolWithTag(v9, 0);
          v9 = P;
        }
LABEL_39:
        *((_DWORD *)v9 + 10) = 0;
LABEL_40:
        v10 = v38;
        v5 = v40;
        goto LABEL_4;
      }
    }
    v13 = MiLockLeafPage((unsigned __int64 *)v6, 0);
    if ( v13 )
    {
      v14 = *(_BYTE *)(v13 + 34);
      if ( (v14 & 8) != 0 )
      {
        if ( *((_DWORD *)v9 + 10) )
        {
          goto LABEL_43;
        }
        if ( (*(_DWORD *)(a1 + 80) & 1) != 0 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          *(_DWORD *)(a1 + 80) |= 0x10u;
          v6 = v5;
          goto LABEL_28;
        }
        MiWaitForPageWriteCompletion(v13, v41, v38, v4);
        goto LABEL_53;
      }
      if ( (v14 & 0x10) != 0 )
      {
        if ( (v14 & 0x20) != 0 )
        {
          if ( *((_DWORD *)v9 + 10) )
          {
LABEL_43:
            _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_44:
            v10 = v38;
            goto LABEL_45;
          }
          MiFlushWaitForReadInProgress(v13, v38, v4);
LABEL_53:
          v10 = v38;
          v4 = 17;
          v34 = 17;
          goto LABEL_4;
        }
        v16 = MiAddPageToFlushMdl((__int64)v9, v13, v41, v11, *(_QWORD *)v6);
        if ( v16 >= 1 )
        {
          MiUnlockProtoPoolPage(v38, v4);
          v4 = 17;
          v34 = 17;
          if ( v16 == 3 )
          {
            goto LABEL_33;
          }
          if ( v16 == 2 || v11 == 1 || (v32 = v6 + 8, v6 + 8 >= v40) )
          {
            v6 += 8LL;
            goto LABEL_33;
          }
          v33 = MiExpandFlushMdl((unsigned int *)v9, v11 + (unsigned int)((__int64)(v40 - v6) >> 3) - 1);
          if ( !v33 )
          {
            v6 = v32;
            v37 = *((_DWORD *)v9 + 11);
            goto LABEL_33;
          }
          if ( v9 != P && (!v8 || v9 != (_BYTE *)(v8 + 80)) )
          {
            ExFreePoolWithTag(v9, 0);
          }
          v9 = (_BYTE *)v33;
          if ( v8 )
          {
            *(_QWORD *)(v8 + 72) = v33;
          }
          v11 = *(_DWORD *)(v33 + 44);
          v6 = v32;
          v37 = v11;
          goto LABEL_40;
        }
        v5 = v40;
LABEL_21:
        v15 = v35;
        goto LABEL_14;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( !*((_DWORD *)v9 + 10) )
    {
      goto LABEL_21;
    }
    v15 = 1;
    v35 = 1;
LABEL_14:
    v6 += 8LL;
    if ( v15 )
    {
      goto LABEL_44;
    }
    v10 = v38;
    v12 = v6 < v5;
    if ( v6 == v5 )
    {
      goto LABEL_16;
    }
  }
  if ( v4 != 17 )
  {
    MiUnlockProtoPoolPage(v10, v4);
  }
  *(_QWORD *)a1 = v6;
}
