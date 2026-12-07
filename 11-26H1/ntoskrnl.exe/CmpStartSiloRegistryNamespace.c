/*
 * XREFs of CmpStartSiloRegistryNamespace
 * Callers:
 *     CmInitServerSiloState
 *     CmInitSiloNamespace
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupParseContext
 *     CmpCreateKeyBody
 *     CmpInitializeParseContext
 *     CmpLockKcbExclusive
 *     CmpLockRegistry
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     memset_0
 *     ObfDereferenceObject
 */

__int64 __fastcall CmpStartSiloRegistryNamespace(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // esi
  struct _PRIVILEGE_SET *v4; // rdi
  volatile signed __int64 **v6; // rsi
  PPRIVILEGE_SET v7; // rdi
  PVOID v8; // rcx
  __int16 i; // bx
  char *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  PVOID Entry[2]; // [rsp+50h] [rbp-B0h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+60h] [rbp-A0h]
  _BYTE v16[464]; // [rsp+70h] [rbp-90h] BYREF

  memset_0(v16, 0, sizeof(v16));
  LOBYTE(v12) = 0;
  *(_OWORD *)Entry = 0LL;
  WORD1(Entry[0]) = -1;
  *(_OWORD *)Privileges = 0LL;
  CmpInitializeParseContext((__int64)v16);
  v2 = 0LL;
  v13 = 0LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v3 = 0;
LABEL_3:
    v4 = Privileges[1];
    goto LABEL_4;
  }
  CmpLockRegistry();
  v6 = (volatile signed __int64 **)CmpRegistryRootObject;
  CmpStartKcbStackForTopLayerKcb((__int64)Entry, *((_QWORD *)CmpRegistryRootObject + 1));
  if ( SWORD1(Entry[0]) >= 0 )
  {
    v7 = Privileges[1];
    do
    {
      if ( (__int16)v2 >= 2 )
      {
        v8 = (PVOID)*((_QWORD *)v7 + (__int16)v2 - 2);
      }
      else
      {
        v8 = Entry[(__int16)v2 + 1];
      }
      CmpLockKcbExclusive((__int64)v8);
      LOWORD(v2) = v2 + 1;
    }
    while ( (__int16)v2 <= SWORD1(Entry[0]) );
  }
  v3 = CmpCreateKeyBody(v6[1], 0, (__int64)v16, 0LL, 3, (__int64)Entry, &v13, (__int64)&v12);
  if ( v3 < 0 )
  {
    CmpUnlockKcbStack((__int64)Entry);
    CmpUnlockRegistry();
    v2 = v13;
    goto LABEL_3;
  }
  v4 = Privileges[1];
  for ( i = 0; i <= SWORD1(Entry[0]); ++i )
  {
    if ( i >= 2 )
    {
      v10 = (char *)*((_QWORD *)v4 + i - 2);
    }
    else
    {
      v10 = (char *)Entry[i + 1];
    }
    CmpUnlockKcb(v10);
  }
  CmpUnlockRegistry();
  v11 = v13;
  v2 = v11 & -(__int64)(_InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 32), v13, 0LL) != 0);
  v3 = 0;
LABEL_4:
  if ( v4 )
  {
    CmSiFreeMemory(v4);
  }
  CmpCleanupParseContext((__int64)v16, 0);
  if ( v2 )
  {
    ObfDereferenceObject((PVOID)v2);
  }
  return (unsigned int)v3;
}
