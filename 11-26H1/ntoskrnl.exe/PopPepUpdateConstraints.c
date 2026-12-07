/*
 * XREFs of PopPepUpdateConstraints
 * Callers:
 *     PopPepDeviceDState
 *     PopPluginDevicePower
 *     PopRequestCompletion
 *     PopRequestPowerIrp
 * Callees:
 *     KeResetEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     PopPepCancelActivityRange
 *     PopPepLockActivityLink
 *     PopPepPromoteActivities
 *     PopPepReleaseActivityLink
 *     PopPepRequestWork
 *     PopPepUpdateIdleState
 */

void __fastcall PopPepUpdateConstraints(__int64 a1, int a2, char a3)
{
  __int64 v3; // r13
  char v6; // al
  unsigned int v7; // r8d
  unsigned int v8; // edx
  unsigned int v9; // ebp
  char v10; // di
  __int64 v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // rdi
  unsigned int v14; // r10d
  unsigned int v15; // r9d
  unsigned int i; // r8d
  __int64 v17; // rax
  unsigned int j; // edi
  __int64 v19; // rcx
  __int64 v20; // r14
  __int64 v21; // rax
  char v22; // [rsp+70h] [rbp+8h]
  KIRQL v23; // [rsp+80h] [rbp+18h] BYREF

  v3 = a2;
  v23 = 0;
  v6 = PopPepLockActivityLink(a1, 0LL, 4u, 1u, &v23);
  v7 = *(_DWORD *)(a1 + 180);
  v8 = 0;
  v9 = *(_DWORD *)(a1 + 120);
  v10 = v6;
  v22 = v6;
  if ( v7 )
  {
    do
    {
      v11 = v8++;
      v9 += *(_DWORD *)(208 * v11 + a1 + 296);
    }
    while ( v8 < v7 );
    v12 = 0;
    do
    {
      v13 = 208LL * v12;
      if ( (*(_BYTE *)(v13 + a1 + 208) & 1) != 0 )
      {
        v20 = a1 + 4 * v3;
        if ( a3 )
        {
          *(_DWORD *)(v20 + v13 + 344) = *(_DWORD *)(v13 + a1 + 380) - 1;
        }
        else
        {
          PopPepCancelActivityRange(v13 + a1 + 248, 1, 1, 1, (volatile signed __int32 *)(v13 + a1 + 296));
          *(_DWORD *)(v20 + v13 + 344) = 0;
          KeResetEvent((PRKEVENT)(v13 + a1 + 224));
        }
        PopPepUpdateIdleState(a1, (_DWORD *)(a1 + 192 + v13), a3);
        if ( !a3 )
        {
          v21 = *(_QWORD *)(v13 + a1 + 256);
          if ( *(_DWORD *)v21 )
          {
            *(_BYTE *)(v21 + 16) = 1;
          }
          else
          {
            KeSetEvent((PRKEVENT)(v13 + a1 + 224), 0, 0);
          }
        }
      }
      ++v12;
    }
    while ( v12 < *(_DWORD *)(a1 + 180) );
    v10 = v22;
  }
  PopPepPromoteActivities(a1, 0LL, 3);
  v14 = *(_DWORD *)(a1 + 180);
  v15 = 0;
  for ( i = *(_DWORD *)(a1 + 120); v15 < v14; i += *(_DWORD *)(208 * v17 + a1 + 296) )
  {
    v17 = v15++;
  }
  PopPepRequestWork(a1, v9, i);
  PopPepReleaseActivityLink(a1, 0LL, v10, v23);
  if ( !a3 )
  {
    for ( j = 0; j < *(_DWORD *)(a1 + 180); ++j )
    {
      v19 = 208LL * j;
      if ( (*(_BYTE *)(v19 + a1 + 208) & 1) != 0 )
      {
        KeWaitForSingleObject((PVOID)(a1 + v19 + 224), Executive, 0, 0, 0LL);
      }
    }
  }
}
