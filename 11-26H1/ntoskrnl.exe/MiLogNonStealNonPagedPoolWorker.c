/*
 * XREFs of MiLogNonStealNonPagedPoolWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteAgg
 *     ExFreePoolWithTag
 *     MiLogNonStealNonPagedPoolEntries
 *     RtlRbRemoveNode
 */

void MiLogNonStealNonPagedPoolWorker()
{
  unsigned __int32 v0; // ebx
  int v1; // esi
  __int64 *v2; // rdx
  unsigned __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  signed __int32 v6; // edx
  signed __int32 v7; // eax
  signed __int32 v8; // ecx
  unsigned __int64 Min; // rbx
  _RTL_BALANCED_NODE *v10; // rdi
  _QWORD *v11; // rax
  signed __int32 v12; // ecx
  bool v13; // zf
  signed __int32 v14; // eax
  unsigned __int64 v15; // rax
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  _RTL_RB_TREE Tree; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+68h] [rbp-98h] BYREF
  __int64 v23; // [rsp+70h] [rbp-90h] BYREF
  __int64 v24; // [rsp+78h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v25; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v26; // [rsp+A0h] [rbp-60h]
  __int64 v27; // [rsp+A8h] [rbp-58h]
  __int64 *v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  __int64 *v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  __int64 *v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  __int64 *v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+E8h] [rbp-18h]
  __int64 *v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]
  int *v38; // [rsp+100h] [rbp+0h]
  __int64 v39; // [rsp+108h] [rbp+8h]
  __int64 *v40; // [rsp+110h] [rbp+10h]
  __int64 v41; // [rsp+118h] [rbp+18h]

  v0 = dword_140E2CB10;
  Tree = 0LL;
  v1 = 0;
  while ( (v0 & 0x7FF) != 0 || (v0 & 0x3FF800) != 0 )
  {
    if ( (v0 & 0x3FF800) == 0 && (v0 & 0x400000) == 0 || (v0 & 0x400000) != 0 && (v0 & 0x7FF) == 0 )
    {
      v12 = v0 ^ (v0 ^ (((v0 >> 22) - 1) << 22)) & 0x400000;
      v14 = _InterlockedCompareExchange(&dword_140E2CB10, v12, v0);
      v13 = v0 == v14;
      v0 = v14;
      if ( v13 )
      {
        v0 = v12;
      }
    }
    else
    {
      v2 = (__int64 *)qword_140E2CB08;
      LOWORD(v3) = v0;
      if ( (v0 & 0x400000) != 0 )
      {
        v4 = -2048;
      }
      else
      {
        v2 = (__int64 *)(qword_140E2CB08 + 0x2000);
        v4 = -4192257;
        v3 = (unsigned __int64)v0 >> 11;
      }
      v5 = v4 & v0;
      MiLogNonStealNonPagedPoolEntries(&Tree, v2, (unsigned __int64)&v2[v3 & 0x7FF]);
      v6 = v5 ^ (v5 ^ (((v5 >> 22) - 1) << 22)) & 0x400000;
      v7 = _InterlockedCompareExchange(&dword_140E2CB10, v6, v0);
      if ( v0 != v7 )
      {
        do
        {
          v8 = v7;
          v6 ^= ((v7 & 0x400000) != 0 ? 4192256 : 2047) & (v7 ^ v6);
          v7 = _InterlockedCompareExchange(&dword_140E2CB10, v6, v7);
        }
        while ( v7 != v8 );
      }
      if ( (unsigned int)++v1 >= 4 )
      {
        break;
      }
      v0 = v6;
    }
  }
  if ( (*(_BYTE *)&Tree.0 & 1) != 0 )
  {
    if ( Tree.Min == (_RTL_BALANCED_NODE *)1 )
    {
      goto LABEL_27;
    }
    Min = (unsigned __int64)Tree.Min ^ ((unsigned __int64)&Tree.Root + 1);
  }
  else
  {
    Min = (unsigned __int64)Tree.Min;
  }
  while ( Min )
  {
    v10 = (_RTL_BALANCED_NODE *)Min;
    if ( **(_DWORD **)&qword_140E369A0 > 5u
      && (*(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 0x400000008000LL) != 0
      && (*(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL) & 0x400000008000LL) == *(_QWORD *)(*(_QWORD *)&qword_140E369A0
                                                                                           + 24LL) )
    {
      v18 = *(unsigned int *)(Min + 28);
      v27 = 8LL;
      v26 = &v18;
      v19 = *(unsigned int *)(Min + 32);
      v28 = &v19;
      v20 = *(unsigned int *)(Min + 36);
      v30 = &v20;
      v21 = *(unsigned int *)(Min + 40);
      v32 = &v21;
      v22 = *(unsigned int *)(Min + 44);
      v34 = &v22;
      v23 = *(unsigned int *)(Min + 48);
      v36 = &v23;
      v16 = *(_DWORD *)(Min + 24);
      v38 = &v16;
      v40 = &v24;
      v29 = 8LL;
      v31 = 8LL;
      v33 = 8LL;
      v35 = 8LL;
      v37 = 8LL;
      v39 = 4LL;
      v24 = 0x1000000LL;
      v41 = 8LL;
      tlgWriteAgg(
        *(__int64 *)&qword_140E369A0,
        (unsigned __int8 *)&unk_14005B148,
        *(__int64 *)&qword_140E369A0,
        0xAu,
        (unsigned __int8 *)&v25);
    }
    v11 = *(_QWORD **)(Min + 8);
    if ( v11 )
    {
      Min = *(_QWORD *)(Min + 8);
      if ( *v11 )
      {
        do
        {
          Min = *(_QWORD *)Min;
        }
        while ( *(_QWORD *)Min );
      }
    }
    else
    {
      do
      {
        v15 = Min;
        Min = *(_QWORD *)(Min + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( Min && *(_QWORD *)Min != v15 );
    }
    RtlRbRemoveNode(&Tree, v10);
    ExFreePoolWithTag(v10, 0);
  }
LABEL_27:
  stru_140E2CB30.Parameter = 0LL;
}
