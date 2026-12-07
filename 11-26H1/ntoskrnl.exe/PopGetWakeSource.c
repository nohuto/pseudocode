/*
 * XREFs of PopGetWakeSource
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     KeWaitForSingleObject
 *     PopCopyWakeSource
 *     PopDereferenceWakeInfos
 *     PopGetCurrentWakeInfos
 *     PopWakeSourceSize
 */

__int64 __fastcall PopGetWakeSource(_DWORD *a1, unsigned int *a2)
{
  unsigned __int64 v2; // rbx
  _DWORD *v3; // r15
  unsigned int CurrentWakeInfos; // eax
  _QWORD *v6; // r12
  __int64 v7; // r9
  __int64 v8; // rdi
  unsigned __int64 v9; // rsi
  unsigned int v10; // ebx
  __int64 v12; // r8
  __int64 v13; // r11
  __int64 v14; // r10
  __int64 v15; // rbp
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 *v18; // r10
  __int64 v19; // rdx
  unsigned __int64 v20; // r15
  _DWORD *v21; // r13
  _QWORD *v22; // r12
  _QWORD *v23; // rdi
  unsigned __int64 v24; // rbx
  unsigned int v26; // [rsp+90h] [rbp+18h]
  _QWORD *v27; // [rsp+98h] [rbp+20h] BYREF

  v2 = *a2;
  v3 = a2;
  v27 = 0LL;
  if ( (_DWORD)v2 && !a1 )
  {
    return 3221225485LL;
  }
  KeWaitForSingleObject(&PopWakeSourceAvailable, Executive, 0, 0, 0LL);
  CurrentWakeInfos = PopGetCurrentWakeInfos(&v27);
  v6 = v27;
  v7 = 0LL;
  v8 = CurrentWakeInfos;
  v26 = CurrentWakeInfos;
  v9 = (int)(4 * CurrentWakeInfos + 4);
  if ( CurrentWakeInfos )
  {
    do
    {
      v12 = v6[v7];
      v13 = v12 + 24;
      v14 = *(_QWORD *)(v12 + 24);
      v9 = 4 * *(_DWORD *)(v12 + 40) + 4 + ((v9 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      while ( v14 != v13 )
      {
        v17 = PopWakeSourceSize(v14);
        v14 = *v18;
        v9 = v17 + ((v9 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      }
      v7 = (unsigned int)(v7 + 1);
    }
    while ( (unsigned int)v7 < (unsigned int)v8 );
  }
  if ( v9 <= v2 )
  {
    v15 = 0LL;
    *a1 = v8;
    v16 = (__int64)&a1[v8 + 1];
    if ( (_DWORD)v8 )
    {
      do
      {
        v19 = v6[v15];
        v20 = (v16 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
        v21 = (_DWORD *)(v20 | 4);
        *(_DWORD *)v20 = *(_DWORD *)(v19 + 40);
        a1[v15 + 1] = ((v16 + 7) & 0xFFFFFFF8) - (_DWORD)a1;
        v16 = (v20 | 4) + 4LL * *(unsigned int *)(v19 + 40);
        v22 = *(_QWORD **)(v19 + 24);
        if ( v22 != (_QWORD *)(v19 + 24) )
        {
          v23 = (_QWORD *)(v19 + 24);
          do
          {
            v24 = (v16 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
            *v21++ = v24 - v20;
            PopCopyWakeSource(v24, v19, (__int64)v22);
            v22 = (_QWORD *)*v22;
            v16 = v24 + *(unsigned int *)(v24 + 4);
          }
          while ( v22 != v23 );
          LODWORD(v8) = v26;
        }
        v6 = v27;
        v15 = (unsigned int)(v15 + 1);
      }
      while ( (unsigned int)v15 < (unsigned int)v8 );
      v3 = a2;
    }
    v10 = 0;
  }
  else
  {
    v10 = -1073741789;
  }
  if ( (_DWORD)v8 )
  {
    PopDereferenceWakeInfos(v8, v27);
  }
  *v3 = v9;
  return v10;
}
