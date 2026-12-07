/*
 * XREFs of SepLogTokenSidManagement
 * Callers:
 *     SepDereferenceSidValuesBlock
 *     SepSetTokenUserAndGroups
 * Callees:
 *     __security_check_cookie
 *     EtwWrite
 *     ExFreePoolWithTag
 *     PfpPartitionToParent
 *     SepGetSidManagementActionName
 *     SepGetSidValuesDump
 */

void __fastcall SepLogTokenSidManagement(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // r10d
  __int64 v8; // r8
  unsigned __int64 LastRebalanceQpc; // rax
  void *v10; // rcx
  void *v11; // rdx
  int v12; // r9d
  void *v13; // rax
  int v14; // edx
  int v15; // eax
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // ebx
  PVOID SidValuesDump; // rsi
  unsigned int v20; // r15d
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // ecx
  __int64 v24; // rax
  ULONG v25; // ebx
  void *v26; // rdi
  __int64 v27; // r9
  _DWORD *v28; // r9
  PVOID v29; // rax
  ULONG v30; // ecx
  __int64 v31; // rdx
  ULONG v32; // [rsp+30h] [rbp-D0h] BYREF
  int v33; // [rsp+34h] [rbp-CCh] BYREF
  int v34; // [rsp+38h] [rbp-C8h] BYREF
  int v35; // [rsp+3Ch] [rbp-C4h] BYREF
  int v36; // [rsp+40h] [rbp-C0h] BYREF
  int v37; // [rsp+44h] [rbp-BCh] BYREF
  int v38; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v39; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v40; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v43; // [rsp+68h] [rbp-98h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-90h] BYREF
  void *v45; // [rsp+80h] [rbp-80h]
  int v46; // [rsp+88h] [rbp-78h]
  int v47; // [rsp+8Ch] [rbp-74h]
  void *v48; // [rsp+90h] [rbp-70h]
  int v49; // [rsp+98h] [rbp-68h]
  int v50; // [rsp+9Ch] [rbp-64h]
  void *v51; // [rsp+A0h] [rbp-60h]
  int v52; // [rsp+A8h] [rbp-58h]
  int v53; // [rsp+ACh] [rbp-54h]
  __int64 *v54; // [rsp+B0h] [rbp-50h]
  __int64 v55; // [rsp+B8h] [rbp-48h]
  __int64 *v56; // [rsp+C0h] [rbp-40h]
  __int64 v57; // [rsp+C8h] [rbp-38h]
  int *v58; // [rsp+D0h] [rbp-30h]
  __int64 v59; // [rsp+D8h] [rbp-28h]
  int *v60; // [rsp+E0h] [rbp-20h]
  __int64 v61; // [rsp+E8h] [rbp-18h]
  int *v62; // [rsp+F0h] [rbp-10h]
  __int64 v63; // [rsp+F8h] [rbp-8h]
  __int64 *v64; // [rsp+100h] [rbp+0h]
  __int64 v65; // [rsp+108h] [rbp+8h]
  int *v66; // [rsp+110h] [rbp+10h]
  __int64 v67; // [rsp+118h] [rbp+18h]
  PVOID v68; // [rsp+120h] [rbp+20h]
  int v69; // [rsp+128h] [rbp+28h]
  int v70; // [rsp+12Ch] [rbp+2Ch]

  v7 = a1;
  v32 = 0;
  v42 = 0LL;
  v36 = 0;
  v37 = 0;
  v43 = 0LL;
  v38 = 0;
  v39 = 0;
  if ( EtwKernelProvRegHandle && SepTokenSidManagementLoggingEnabled )
  {
    if ( a4 )
    {
      v40 = PfpPartitionToParent(a4 + 16, a2, a5);
      v41 = PfpPartitionToParent(v27 + 24);
      v33 = v28[48];
      v34 = v28[49];
      v35 = v28[50];
    }
    else
    {
      v40 = 0LL;
      v41 = 0LL;
      v33 = 0;
      v34 = 0;
      v35 = 0;
    }
    UserData.Ptr = (ULONGLONG)SepGetSidManagementActionName(v7, &v32);
    UserData.Size = v32;
    UserData.Reserved = 0;
    LastRebalanceQpc = KeGetCurrentThread()->ApcState.Process[1].LastRebalanceQpc;
    v10 = &unk_140E68228;
    if ( LastRebalanceQpc && *(_WORD *)LastRebalanceQpc )
    {
      v11 = *(void **)(LastRebalanceQpc + 8);
      v12 = *(unsigned __int16 *)(LastRebalanceQpc + 2);
    }
    else
    {
      v11 = &unk_140E68228;
      v12 = 2;
    }
    v45 = v11;
    v46 = v12;
    v47 = 0;
    if ( v8 && *(_WORD *)(v8 + 64) )
    {
      v13 = *(void **)(v8 + 72);
      v14 = *(unsigned __int16 *)(v8 + 66);
    }
    else
    {
      v13 = &unk_140E68228;
      v14 = 2;
    }
    v48 = v13;
    v49 = v14;
    v50 = 0;
    if ( v8 && *(_WORD *)(v8 + 80) )
    {
      v10 = *(void **)(v8 + 88);
      v15 = *(unsigned __int16 *)(v8 + 82);
    }
    else
    {
      v15 = 2;
    }
    v52 = v15;
    v54 = &v40;
    v56 = &v41;
    v58 = &v33;
    v60 = &v34;
    v62 = &v35;
    v51 = v10;
    v53 = 0;
    v55 = 8LL;
    v57 = 8LL;
    v59 = 4LL;
    v61 = 4LL;
    v63 = 4LL;
    if ( a2 )
    {
      v16 = *(_QWORD *)(a2 + 8);
    }
    else
    {
      v16 = 0LL;
    }
    v42 = v16;
    v64 = &v42;
    v65 = 8LL;
    if ( a2 )
    {
      v17 = *(_DWORD *)(a2 + 16);
    }
    else
    {
      v17 = 0;
    }
    v36 = v17;
    v66 = &v36;
    v18 = 11;
    v67 = 4LL;
    SidValuesDump = 0LL;
    if ( a2 && v17 )
    {
      SidValuesDump = SepGetSidValuesDump((_DWORD *)a2, &v37);
      v69 = v37;
      v18 = 12;
      v68 = SidValuesDump;
      v70 = 0;
    }
    v20 = v18;
    if ( a3 )
    {
      v21 = *(_QWORD *)(a3 + 8);
    }
    else
    {
      v21 = 0LL;
    }
    v43 = v21;
    v22 = 2LL * v18;
    *(&UserData.Ptr + v22) = (ULONGLONG)&v43;
    *((_QWORD *)&UserData.Size + v22) = 8LL;
    if ( !a3 || a2 == a3 )
    {
      v23 = 0;
    }
    else
    {
      v23 = *(_DWORD *)(a3 + 16);
    }
    v24 = 2LL * (v18 + 1);
    v38 = v23;
    v25 = v18 + 2;
    v26 = 0LL;
    *(&UserData.Ptr + v24) = (ULONGLONG)&v38;
    *((_QWORD *)&UserData.Size + v24) = 4LL;
    if ( a3 && v23 )
    {
      v29 = SepGetSidValuesDump((_DWORD *)a3, &v39);
      v30 = v39;
      v26 = v29;
      v31 = v25;
      v25 = v20 + 3;
      v31 *= 2LL;
      *(&UserData.Ptr + v31) = (ULONGLONG)v29;
      *(&UserData.Size + 2 * v31) = v30;
      *(&UserData.Reserved + 2 * v31) = 0;
    }
    EtwWrite(EtwKernelProvRegHandle, &TokenSidManagementLog, 0LL, v25, &UserData);
    if ( SidValuesDump )
    {
      ExFreePoolWithTag(SidValuesDump, 0);
    }
    if ( v26 )
    {
      ExFreePoolWithTag(v26, 0);
    }
  }
}
