/*
 * XREFs of FlCompartmentChangeNotificationHandler @ 0x1401C4BA0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     FllpDeleteLoopbackInterfaces @ 0x140158054 (FllpDeleteLoopbackInterfaces.c)
 *     FllpCreateLoopbackInterface @ 0x1401C514C (FllpCreateLoopbackInterface.c)
 *     FllpEnumerateAndCreateLoopbackInterfaces @ 0x1401C53C0 (FllpEnumerateAndCreateLoopbackInterfaces.c)
 *     FllpGetCompartmentInformation @ 0x1401C5460 (FllpGetCompartmentInformation.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall FlCompartmentChangeNotificationHandler(__int64 a1, unsigned int **a2, __int64 a3, int a4)
{
  int v6; // r9d
  int v7; // r9d
  unsigned int *v8; // rax
  __int64 v9; // r14
  __int64 **v10; // rsi
  unsigned int v11; // r15d
  __int64 *i; // rbx
  unsigned int *v13; // r8
  __int64 v14; // r8
  KIRQL v15[16]; // [rsp+20h] [rbp-39h] BYREF
  _OWORD v16[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v17; // [rsp+50h] [rbp-9h]
  __int128 v18; // [rsp+60h] [rbp+7h] BYREF
  __int128 v19; // [rsp+70h] [rbp+17h]
  __int64 v20; // [rsp+80h] [rbp+27h]

  v20 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v6 = a4 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
        FllpEnumerateAndCreateLoopbackInterfaces();
    }
    else
    {
      v8 = *a2;
      v9 = a1 + 440;
      v10 = (__int64 **)(a1 + 464);
      v15[0] = 0;
      v11 = *v8;
      RtlAcquireReadLock((volatile signed __int32 *)(a1 + 440), v15);
      for ( i = *v10; i != (__int64 *)v10; i = (__int64 *)*i )
      {
        if ( *((_DWORD *)i + 272) == v11 )
        {
          *(_QWORD *)&v18 = i[134];
          break;
        }
      }
      RtlReleaseReadLock(v9, v15[0]);
      if ( i != (__int64 *)v10 )
        FllpDeleteLoopbackInterfaces(a1, &v18, 1);
    }
  }
  else if ( (int)FllpGetCompartmentInformation(0LL, *a2, &v18) >= 0 )
  {
    v13 = *a2;
    v16[0] = v18;
    v14 = *v13;
    v17 = v20;
    v16[1] = v19;
    FllpCreateLoopbackInterface(a1, v16, v14);
  }
}
