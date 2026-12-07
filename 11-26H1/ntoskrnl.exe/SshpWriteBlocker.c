/*
 * XREFs of SshpWriteBlocker
 * Callers:
 *     SshNotifySystemSessionChange
 * Callees:
 *     EtwWriteEx
 *     ExFreePoolWithTag
 *     SSHSupportAllocatePaged
 */

int __fastcall SshpWriteBlocker(
        __int64 a1,
        ULONGLONG a2,
        ULONGLONG a3,
        char a4,
        char a5,
        char a6,
        PVOID *a7,
        unsigned int *a8)
{
  __int64 v8; // rdi
  ULONGLONG v10; // r12
  unsigned __int64 Paged; // rax
  unsigned int *v12; // rax
  unsigned int v13; // ebx
  unsigned int *v14; // r14
  PVOID *v15; // rsi
  struct _EVENT_DATA_DESCRIPTOR *UserData; // rbx
  const EVENT_DESCRIPTOR *v17; // r13
  int v18; // eax
  char *v19; // rcx
  struct _EVENT_DATA_DESCRIPTOR *v20; // rsi
  ULONG *p_Size; // r14
  union _EVENT_DATA_DESCRIPTOR::$535316677C6A15A6ECBA40D88E1D787B *p_Reserved; // r15
  unsigned int v23; // ecx
  unsigned int *v24; // r9
  unsigned int v25; // r10d
  __int64 v26; // rax
  _DWORD *v27; // r8
  const wchar_t *v28; // r9
  const wchar_t *v29; // r10
  const wchar_t *v30; // rdx
  int v31; // eax
  ULONGLONG v32; // rcx
  unsigned int v33; // eax
  unsigned int v34; // eax
  int v35; // eax
  unsigned int v36; // ecx
  __int64 v37; // rax
  __int64 v38; // rcx
  unsigned int v39; // r11d
  unsigned __int64 v40; // rax
  unsigned int v41; // eax
  __int64 v42; // rax
  __int64 v43; // r12
  __int64 v44; // r8
  __int64 v45; // rcx
  unsigned int v46; // eax
  __int64 v47; // rcx
  unsigned int v49; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v50; // [rsp+44h] [rbp-Ch] BYREF
  int v51; // [rsp+48h] [rbp-8h] BYREF
  int v52; // [rsp+4Ch] [rbp-4h] BYREF
  char v53; // [rsp+90h] [rbp+40h] BYREF
  ULONGLONG v54; // [rsp+98h] [rbp+48h]
  ULONGLONG v55; // [rsp+A0h] [rbp+50h]

  v55 = a3;
  v54 = a2;
  v8 = *(_QWORD *)(a1 + 304);
  v53 = a5;
  v10 = a2;
  LODWORD(Paged) = SshpTraceHandleRegistered;
  v50 = 0;
  v49 = 0;
  v51 = 0;
  v52 = 0;
  if ( !SshpTraceHandleRegistered )
  {
    return Paged;
  }
  if ( !a4 )
  {
    goto LABEL_4;
  }
  v12 = *(unsigned int **)(v8 + 96);
  if ( !v12 )
  {
    goto LABEL_4;
  }
  Paged = *v12;
  v36 = 2 * Paged;
  if ( 2 * Paged > 0xFFFFFFFF )
  {
    return Paged;
  }
  LODWORD(Paged) = v36 + 11;
  if ( v36 + 11 < v36 )
  {
    return Paged;
  }
  v13 = v36 + 11;
  if ( (unsigned int)Paged <= 0x15 )
  {
LABEL_4:
    v13 = 21;
  }
  v14 = a8;
  v15 = a7;
  if ( v13 <= *a8 )
  {
    goto LABEL_6;
  }
  if ( *a7 )
  {
    ExFreePoolWithTag(*a7, 'phss');
    *v15 = 0LL;
    *v14 = 0;
  }
  Paged = 16LL * v13;
  if ( Paged <= 0xFFFFFFFF )
  {
    Paged = (unsigned __int64)SSHSupportAllocatePaged((unsigned int)Paged, 'phss');
    *v15 = (PVOID)Paged;
    if ( Paged )
    {
      *v14 = v13;
LABEL_6:
      UserData = (struct _EVENT_DATA_DESCRIPTOR *)*v15;
      if ( a4 )
      {
        if ( *(_QWORD *)(v8 + 96) )
        {
          v17 = (const EVENT_DESCRIPTOR *)SLEEPSTUDY_EVT_SCENARIO_BLOCKER_DETAILED;
          v18 = 8;
          v19 = &a5;
        }
        else
        {
          v17 = &SLEEPSTUDY_EVT_SCENARIO_BLOCKER;
          v18 = 1;
          v19 = &v53;
        }
        UserData->Ptr = (ULONGLONG)v19;
        v20 = UserData + 6;
        UserData->Size = v18;
        p_Size = &UserData[6].Size;
        UserData->Reserved = 0;
        UserData[1].Ptr = v8 + 48;
        p_Reserved = (union _EVENT_DATA_DESCRIPTOR::$535316677C6A15A6ECBA40D88E1D787B *)&UserData[6].Reserved;
        *(_QWORD *)&UserData[1].Size = 16LL;
        v52 = *(unsigned __int16 *)(v8 + 80) >> 1;
        UserData[2].Ptr = (ULONGLONG)&v52;
        *(_QWORD *)&UserData[2].Size = 4LL;
        v23 = *(unsigned __int16 *)(v8 + 80);
        UserData[3].Ptr = *(_QWORD *)(v8 + 88);
        *(_QWORD *)&UserData[3].Size = v23;
        UserData[4].Ptr = v8 + 64;
        *(_QWORD *)&UserData[4].Size = 16LL;
        UserData[5].Ptr = v10;
        *(_QWORD *)&UserData[5].Size = 8LL;
        v24 = *(unsigned int **)(v8 + 96);
        if ( v24 )
        {
          v37 = *v24;
          v38 = 16LL;
          *p_Size = 2;
          v25 = 10;
          p_Reserved->Reserved = 0;
          v39 = 0;
          v40 = 4 * v37 + 12;
          if ( v40 > 0x10 )
          {
            v38 = v40;
          }
          v20->Ptr = (ULONGLONG)(v24 + 1);
          *(_QWORD *)&UserData[7].Size = 4LL;
          UserData[7].Ptr = (ULONGLONG)(v24 + 2);
          v41 = v24[2];
          UserData[8].Ptr = (ULONGLONG)v24 + v38;
          UserData[8].Size = 2 * v41;
          UserData[8].Reserved = 0;
          v42 = v24[2];
          UserData[9].Ptr = (ULONGLONG)v24;
          *(_QWORD *)&UserData[9].Size = 4LL;
          v43 = (__int64)v24 + 2 * v42 + v38;
          if ( *v24 )
          {
            do
            {
              v44 = v39++;
              v45 = v25;
              UserData[v45].Ptr = (ULONGLONG)&v24[v44 + 3];
              *(_QWORD *)&UserData[v45].Size = 4LL;
              v46 = v24[v44 + 3];
              v47 = v25 + 1;
              v25 += 2;
              UserData[v47].Ptr = v43;
              *(_QWORD *)&UserData[v47].Size = 2 * v46;
              v43 += 2LL * v24[v44 + 3];
            }
            while ( v39 < *v24 );
          }
          v10 = v54;
        }
        else
        {
          *p_Size = 8;
          v20->Ptr = (ULONGLONG)&a5;
          v25 = 7;
          p_Reserved->Reserved = 0;
        }
        v26 = v25;
        UserData[v26].Ptr = (ULONGLONG)&a6;
        *(_QWORD *)&UserData[v26].Size = 8LL;
        EtwWriteEx(SshpTraceHandle, v17, 0LL, 0, 0LL, 0LL, v25 + 1, UserData);
      }
      else
      {
        v20 = UserData + 6;
        p_Size = &UserData[6].Size;
        p_Reserved = (union _EVENT_DATA_DESCRIPTOR::$535316677C6A15A6ECBA40D88E1D787B *)&UserData[6].Reserved;
      }
      v27 = *(_DWORD **)(v8 + 104);
      if ( v27 )
      {
        v50 = *v27;
        v28 = (const wchar_t *)(v27 + 3);
        v49 = v27[1];
        v29 = (const wchar_t *)v27 + v50 + 6;
        v31 = v27[2];
        v30 = (const wchar_t *)v27 + v50 + v49 + 6;
      }
      else
      {
        v28 = &cchOriginalDestLength;
        v50 = 0;
        v29 = &cchOriginalDestLength;
        v49 = 0;
        v30 = &cchOriginalDestLength;
        v31 = 0;
      }
      v51 = v31;
      *(_QWORD *)&UserData->Size = 8LL;
      UserData->Ptr = (ULONGLONG)&a5;
      UserData[1].Ptr = v8 + 64;
      *(_QWORD *)&UserData[1].Size = 16LL;
      UserData[2].Ptr = v8 + 48;
      *(_QWORD *)&UserData[2].Size = 16LL;
      UserData[3].Ptr = v10;
      *(_QWORD *)&UserData[3].Size = 8LL;
      UserData[4].Ptr = v10 + 88;
      *(_QWORD *)&UserData[4].Size = 20LL;
      UserData[5].Ptr = v10 + 8;
      *(_QWORD *)&UserData[5].Size = 40LL;
      v20->Ptr = v10 + 108;
      v32 = v55;
      *p_Size = 20;
      p_Reserved->Reserved = 0;
      UserData[7].Ptr = v10 + 48;
      *(_QWORD *)&UserData[7].Size = 40LL;
      UserData[8].Ptr = v32;
      *(_QWORD *)&UserData[8].Size = 8LL;
      UserData[9].Ptr = v32 + 88;
      *(_QWORD *)&UserData[9].Size = 20LL;
      UserData[10].Ptr = v32 + 8;
      *(_QWORD *)&UserData[10].Size = 40LL;
      UserData[11].Ptr = v32 + 108;
      *(_QWORD *)&UserData[11].Size = 20LL;
      UserData[12].Ptr = v32 + 48;
      *(_QWORD *)&UserData[12].Size = 40LL;
      UserData[13].Ptr = v8 + 40;
      *(_QWORD *)&UserData[13].Size = 4LL;
      UserData[14].Ptr = (ULONGLONG)&v49;
      *(_QWORD *)&UserData[14].Size = 4LL;
      v33 = v49;
      UserData[15].Ptr = (ULONGLONG)v29;
      UserData[15].Size = 2 * v33;
      UserData[15].Reserved = 0;
      UserData[16].Ptr = (ULONGLONG)&v50;
      *(_QWORD *)&UserData[16].Size = 4LL;
      v34 = v50;
      UserData[17].Ptr = (ULONGLONG)v28;
      UserData[17].Size = 2 * v34;
      UserData[17].Reserved = 0;
      UserData[18].Ptr = (ULONGLONG)&v51;
      *(_QWORD *)&UserData[18].Size = 4LL;
      v35 = v51;
      UserData[19].Ptr = (ULONGLONG)v30;
      UserData[19].Size = 2 * v35;
      UserData[19].Reserved = 0;
      UserData[20].Ptr = (ULONGLONG)&a6;
      *(_QWORD *)&UserData[20].Size = 8LL;
      LODWORD(Paged) = EtwWriteEx(
                         SshpTraceHandle,
                         &SLEEPSTUDY_EVT_SCENARIO_BLOCKER_VERBOSE_ACCOUNTING,
                         0LL,
                         0,
                         0LL,
                         0LL,
                         0x15u,
                         UserData);
    }
  }
  return Paged;
}
