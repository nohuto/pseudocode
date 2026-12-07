/*
 * XREFs of PspCopyAndFixupParameters
 * Callers:
 *     PspSetupUserProcessAddressSpace
 * Callees:
 *     Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline
 *     ObDuplicateObject
 *     PspCopyUserAttributes
 *     RtlCopyToUser
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall PspCopyAndFixupParameters(__int64 a1, _OWORD *a2, __int64 a3)
{
  _OWORD *v5; // rbx
  char *v6; // rsi
  struct _KPROCESS *Process; // r10
  char PreviousMode; // r9
  int v9; // eax
  __int64 v10; // r13
  _OWORD *v11; // r8
  unsigned __int64 *v12; // r12
  __int64 v13; // rdi
  void *v14; // rdx
  __int64 result; // rax
  unsigned __int64 v16; // rcx
  size_t v17; // r14
  signed __int64 v18; // rdi
  _OWORD *v19; // rax
  _OWORD *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rdx
  _OWORD *v35; // rax
  char *v36; // rbx
  __int64 ULong64FromUser; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  struct _KPROCESS *v49; // [rsp+50h] [rbp-498h]
  __int64 v50; // [rsp+58h] [rbp-490h]
  _BYTE v51[1160]; // [rsp+60h] [rbp-488h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+4F0h] [rbp+8h]
  char v53; // [rsp+4F8h] [rbp+10h]
  unsigned int v54; // [rsp+500h] [rbp+18h]
  unsigned __int64 v55; // [rsp+508h] [rbp+20h] BYREF

  BugCheckParameter1 = a1;
  v55 = 0LL;
  v5 = *(_OWORD **)(a3 + 216);
  v54 = *(_DWORD *)v5;
  v50 = *((_QWORD *)v5 + 126);
  v6 = *(char **)(a3 + 224);
  Process = KeGetCurrentThread()->ApcState.Process;
  v49 = Process;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v53 = PreviousMode;
  if ( (*(_BYTE *)(a3 + 16) & 0x40) != 0 && (*(_BYTE *)(a3 + 17) & 1) == 0 )
  {
    *((_DWORD *)v5 + 2) |= 0x4000u;
  }
  if ( *(_DWORD *)(a3 + 88) == 3 && *((int *)v5 + 4) > 0 )
  {
    v9 = ObDuplicateObject(a1, *((void **)v5 + 2), Process, &v55, 0, 0, 6, PreviousMode);
    a1 = BugCheckParameter1;
    Process = v49;
    PreviousMode = v53;
    if ( v9 >= 0 )
    {
      *((_QWORD *)v5 + 2) = v55;
    }
  }
  v10 = 8LL;
  if ( a2 )
  {
    v11 = v5 + 2;
    v12 = (unsigned __int64 *)(v5 + 2);
    v13 = 0LL;
    while ( 1 )
    {
      v14 = (void *)*((_QWORD *)a2 + v13);
      if ( v14 )
      {
        if ( (int)v14 < 0 )
        {
          v16 = 0LL;
          v55 = 0LL;
          result = 3221225480LL;
        }
        else
        {
          result = ObDuplicateObject(a1, v14, Process, &v55, 0, 0, 6, PreviousMode);
          v16 = v55;
          v11 = v5 + 2;
        }
        if ( (int)result < 0 )
        {
          if ( a2 == v11 )
          {
            return result;
          }
        }
        else
        {
          *v12 = v16;
        }
      }
      ++v12;
      v13 = (unsigned int)(v13 + 1);
      if ( (unsigned int)v13 >= 3 )
      {
        break;
      }
      a1 = BugCheckParameter1;
      Process = v49;
      PreviousMode = v53;
    }
  }
  v17 = v54 + v50;
  v18 = v6 - (char *)v5;
  if ( (unsigned int)Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline() )
  {
    v19 = v5;
    v20 = v51;
    v21 = 8LL;
    do
    {
      *v20 = *v19;
      v20[1] = v19[1];
      v20[2] = v19[2];
      v20[3] = v19[3];
      v20[4] = v19[4];
      v20[5] = v19[5];
      v20[6] = v19[6];
      v20[7] = v19[7];
      v20 += 8;
      v19 += 8;
      --v21;
    }
    while ( v21 );
    *v20 = *v19;
    v20[1] = v19[1];
    v20[2] = v19[2];
    v20[3] = v19[3];
    v20[4] = v19[4];
    v22 = *((_QWORD *)v5 + 8);
    if ( v22 )
    {
      *((_QWORD *)v5 + 8) = v18 + v22;
    }
    v23 = *((_QWORD *)v5 + 11);
    if ( v23 )
    {
      *((_QWORD *)v5 + 11) = v18 + v23;
    }
    v24 = *((_QWORD *)v5 + 13);
    if ( v24 )
    {
      *((_QWORD *)v5 + 13) = v18 + v24;
    }
    v25 = *((_QWORD *)v5 + 15);
    if ( v25 )
    {
      *((_QWORD *)v5 + 15) = v18 + v25;
    }
    v26 = *((_QWORD *)v5 + 23);
    if ( v26 )
    {
      *((_QWORD *)v5 + 23) = v18 + v26;
    }
    v27 = *((_QWORD *)v5 + 25);
    if ( v27 )
    {
      *((_QWORD *)v5 + 25) = v18 + v27;
    }
    v28 = *((_QWORD *)v5 + 27);
    if ( v28 )
    {
      *((_QWORD *)v5 + 27) = v18 + v28;
    }
    v29 = *((_QWORD *)v5 + 29);
    if ( v29 )
    {
      *((_QWORD *)v5 + 29) = v18 + v29;
    }
    v30 = *((_QWORD *)v5 + 131);
    if ( v30 )
    {
      *((_QWORD *)v5 + 131) = v18 + v30;
    }
    v31 = *((_QWORD *)v5 + 133);
    if ( v31 )
    {
      *((_QWORD *)v5 + 133) = v18 + v31;
    }
    v32 = *((_QWORD *)v5 + 134);
    if ( v32 )
    {
      *((_QWORD *)v5 + 134) = v18 + v32;
    }
    v33 = *((_QWORD *)v5 + 16);
    if ( v33 )
    {
      *((_QWORD *)v5 + 16) = v18 + v33;
    }
    RtlCopyToUser(v6, v5, v17);
    RtlWriteULong64ToUser(&KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Blink[2].Flink, (__int64)v6);
    v35 = v51;
    do
    {
      *v5 = *v35;
      v5[1] = v35[1];
      v5[2] = v35[2];
      v5[3] = v35[3];
      v5[4] = v35[4];
      v5[5] = v35[5];
      v5[6] = v35[6];
      v5[7] = v35[7];
      v5 += 8;
      v35 += 8;
      --v10;
    }
    while ( v10 );
    *v5 = *v35;
    v5[1] = v35[1];
    v5[2] = v35[2];
    v5[3] = v35[3];
    v5[4] = v35[4];
    if ( *(_DWORD *)(a3 + 600) )
    {
      v36 = &v6[v17 - (((_BYTE)v17 - 1) & 7)];
      result = PspCopyUserAttributes(v36 + 7, v34, (char *)a3);
      if ( (int)result < 0 )
      {
        return result;
      }
      RtlWriteULong64ToUser((_QWORD *)v6 + 137, (__int64)(v36 + 7));
    }
  }
  else
  {
    RtlCopyToUser(v6, v5, v17);
    ULong64FromUser = RtlReadULong64FromUser((__int64)(v6 + 64));
    if ( ULong64FromUser )
    {
      RtlWriteULong64ToUser((_QWORD *)v6 + 8, ULong64FromUser + v18);
    }
    v38 = RtlReadULong64FromUser((__int64)(v6 + 88));
    if ( v38 )
    {
      RtlWriteULong64ToUser((_QWORD *)v6 + 11, v38 + v18);
    }
    v39 = RtlReadULong64FromUser((__int64)(v6 + 104));
    if ( v39 )
    {
      RtlWriteULong64ToUser((_QWORD *)v6 + 13, v39 + v18);
    }
    v40 = RtlReadULong64FromUser((__int64)(v6 + 120));
    if ( v40 )
    {
      RtlWriteULong64ToUser((_QWORD *)v6 + 15, v40 + v18);
    }
    v41 = RtlReadULong64FromUser((__int64)(v6 + 184));
    if ( v41 )
    {
      RtlWriteULong64ToUser((_QWORD *)v6 + 23, v41 + v18);
    }
    v42 = RtlReadULong64FromUser((__int64)(v6 + 200));
    if ( v42 )
    {
      RtlWriteULong64ToUser((_QWORD *)v6 + 25, v42 + v18);
    }
    v43 = RtlReadULong64FromUser((__int64)(v6 + 216));
    if ( v43 )
    {
      RtlWriteULong64ToUser((_QWORD *)v6 + 27, v43 + v18);
    }
    v44 = RtlReadULong64FromUser((__int64)(v6 + 232));
    if ( v44 )
    {
      RtlWriteULong64ToUser((_QWORD *)v6 + 29, v44 + v18);
    }
    v45 = RtlReadULong64FromUser((__int64)(v6 + 1048));
    if ( v45 )
    {
      RtlWriteULong64ToUser((_QWORD *)v6 + 131, v45 + v18);
    }
    v46 = RtlReadULong64FromUser((__int64)(v6 + 1064));
    if ( v46 )
    {
      RtlWriteULong64ToUser((_QWORD *)v6 + 133, v46 + v18);
    }
    v47 = RtlReadULong64FromUser((__int64)(v6 + 1072));
    if ( v47 )
    {
      RtlWriteULong64ToUser((_QWORD *)v6 + 134, v47 + v18);
    }
    v48 = RtlReadULong64FromUser((__int64)(v6 + 128));
    if ( v48 )
    {
      RtlWriteULong64ToUser((_QWORD *)v6 + 16, v48 + v18);
    }
    RtlWriteULong64ToUser(&KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Blink[2].Flink, (__int64)v6);
  }
  return 0LL;
}
