/*
 * XREFs of IppSetWolParametersWorker @ 0x140145790
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppGetNextAddress @ 0x140085F04 (IppGetNextAddress.c)
 *     IppAddWolForAddress @ 0x140116FE0 (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x14011728C (IppRemoveWolForAddress.c)
 *     IppSetWolOnInterface @ 0x140132100 (IppSetWolOnInterface.c)
 *     IppUpdateWolForAddress @ 0x140138A78 (IppUpdateWolForAddress.c)
 *     IppUpdateWolForAllAddresses @ 0x140145954 (IppUpdateWolForAllAddresses.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

void __fastcall IppSetWolParametersWorker(_QWORD *P)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  char v4; // al
  char v5; // r8
  bool v6; // zf
  volatile signed __int32 *v7; // r8
  size_t v8; // rdi
  size_t v9; // rbp
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+28h] [rbp-40h] BYREF

  v1 = P[2];
  v3 = *(_QWORD *)(v1 + 8);
  if ( v3 )
  {
    v4 = *(_BYTE *)(v1 + 16);
    if ( (v4 & 0x20) != 0 )
    {
      IppRemoveWolForAddress(v3, 0);
      v3 = *(_QWORD *)(v1 + 8);
      v5 = 1;
LABEL_6:
      IppAddWolForAddress(v3, *(_BYTE *)(v1 + 18), v5);
      goto LABEL_25;
    }
    if ( (v4 & 8) != 0 )
    {
      v5 = 0;
      goto LABEL_6;
    }
    if ( (v4 & 0x10) != 0 )
    {
      IppRemoveWolForAddress(v3, 0);
      IppUpdateWolForAllAddresses(*(_QWORD *)(*(_QWORD *)(v1 + 8) + 8LL), v1);
    }
    else if ( (v4 & 0x40) != 0 )
    {
      IppRemoveWolForAddress(v3, 1);
    }
  }
  else
  {
    v6 = (*(_BYTE *)(v1 + 16) & 1) == 0;
    v7 = *(volatile signed __int32 **)v1;
    v12 = 0LL;
    v13 = 0LL;
    v8 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 40LL) + 16LL) + 6LL);
    if ( !v6 )
      IppSetWolOnInterface((__int64)v7, 10 - (*(_BYTE *)(v1 + 17) != 0));
    if ( (*(_BYTE *)(v1 + 16) & 3) != 0
      && (int)IppGetNextAddress(*(volatile signed __int32 **)v1, 0LL, *(_QWORD *)v1 + 592LL, &v12) >= 0 )
    {
      v9 = v8;
      do
      {
        v10 = v12;
        if ( (*(_BYTE *)(v1 + 16) & 1) != 0 )
        {
          if ( *(_BYTE *)(v1 + 17) )
          {
            if ( *(int *)(v12 + 104) >= 3 )
              IppAddWolForAddress(v12, *(_BYTE *)(v1 + 18), 0);
          }
          else
          {
            IppRemoveWolForAddress(v12, 0);
          }
        }
        else
        {
          IppUpdateWolForAddress(v12, v1);
        }
        memmove(&v13, **(const void ***)(v10 + 16), v9);
        IppDereferenceLocalAddress(v10);
      }
      while ( (int)IppGetNextAddress(*(volatile signed __int32 **)v1, &v13, *(_QWORD *)v1 + 592LL, &v12) >= 0 );
    }
    if ( (*(_BYTE *)(v1 + 16) & 5) != 0 )
      IppSetWolOnInterface(*(_QWORD *)v1, 12 - (*(_BYTE *)(v1 + 19) != 0));
  }
LABEL_25:
  if ( *(_QWORD *)v1 )
    IppDereferenceInterface(*(PVOID *)v1);
  v11 = *(_QWORD *)(v1 + 8);
  if ( v11 )
    IppDereferenceLocalAddress(v11);
  ExFreePoolWithTag(P, 0);
}
