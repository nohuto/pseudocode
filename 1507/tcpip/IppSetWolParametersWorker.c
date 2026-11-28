/*
 * XREFs of IppSetWolParametersWorker @ 0x1C00807E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppUpdateWolForAddress @ 0x1C00804A8 (IppUpdateWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x1C0080754 (IppRemoveWolForAddress.c)
 *     IppAddWolForAddress @ 0x1C008097C (IppAddWolForAddress.c)
 *     IppUpdateWolForAllAddresses @ 0x1C0080E60 (IppUpdateWolForAllAddresses.c)
 *     IppGetNextAddress @ 0x1C009C814 (IppGetNextAddress.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

void __fastcall IppSetWolParametersWorker(_QWORD *P, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rcx
  char v5; // al
  __int64 v6; // rcx
  _QWORD *v7; // rdi
  size_t v8; // r15
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rbx
  _BYTE *i; // rdx
  __int64 v14; // r8
  __int64 v15; // rbx
  int v16; // edi
  __int64 v17; // rax
  __int64 v18; // [rsp+20h] [rbp-60h] BYREF
  __int64 v19; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v20[6]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v21[16]; // [rsp+60h] [rbp-20h] BYREF

  v2 = P[2];
  v4 = *(_QWORD *)(v2 + 8);
  if ( v4 )
  {
    v5 = *(_BYTE *)(v2 + 16);
    if ( (v5 & 0x20) != 0 )
    {
      IppRemoveWolForAddress(v4);
      v4 = *(_QWORD *)(v2 + 8);
      LOBYTE(v14) = 1;
    }
    else
    {
      if ( (v5 & 8) == 0 )
      {
        if ( (v5 & 0x10) != 0 )
        {
          IppRemoveWolForAddress(v4);
          IppUpdateWolForAllAddresses(*(_QWORD *)(*(_QWORD *)(v2 + 8) + 8LL), v2);
        }
        goto LABEL_6;
      }
      v14 = 0LL;
    }
    LOBYTE(a2) = *(_BYTE *)(v2 + 18);
    IppAddWolForAddress(v4, a2, v14);
    goto LABEL_6;
  }
  v7 = *(_QWORD **)v2;
  v18 = 0LL;
  v8 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v7 + 120LL) + 16LL) + 6LL);
  if ( (*(_BYTE *)(v2 + 16) & 1) != 0 )
  {
    v9 = -(*(_BYTE *)(v2 + 17) != 0);
    v19 = 0LL;
    memset(v20, 0, sizeof(v20));
    v20[1] = v7[13];
    v10 = v7[14];
    HIDWORD(v20[2]) = v9 + 10;
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(v10 + 24) + 16LL))(&v19);
  }
  if ( (*(_BYTE *)(v2 + 16) & 3) != 0 )
  {
    for ( i = 0LL; (int)IppGetNextAddress(*(_QWORD *)v2, i, *(_QWORD *)v2 + 592LL, &v18) >= 0; i = v21 )
    {
      v12 = v18;
      if ( (*(_BYTE *)(v2 + 16) & 1) != 0 )
      {
        if ( *(_BYTE *)(v2 + 17) )
        {
          if ( *(int *)(v18 + 104) >= 3 )
          {
            LOBYTE(v11) = *(_BYTE *)(v2 + 18);
            IppAddWolForAddress(v18, v11, 0LL);
          }
        }
        else
        {
          IppRemoveWolForAddress(v18);
        }
      }
      else
      {
        IppUpdateWolForAddress(v18, v2);
      }
      memmove(v21, **(const void ***)(v12 + 16), v8);
      IppDereferenceLocalAddress(v12);
    }
  }
  if ( (*(_BYTE *)(v2 + 16) & 5) != 0 )
  {
    v15 = *(_QWORD *)v2;
    v16 = -(*(_BYTE *)(v2 + 19) != 0);
    v19 = 0LL;
    memset(v20, 0, sizeof(v20));
    v20[1] = *(_QWORD *)(v15 + 104);
    v17 = *(_QWORD *)(v15 + 112);
    HIDWORD(v20[2]) = v16 + 12;
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(v17 + 24) + 16LL))(&v19);
  }
LABEL_6:
  if ( *(_QWORD *)v2 )
    IppDereferenceInterface(*(PVOID *)v2);
  v6 = *(_QWORD *)(v2 + 8);
  if ( v6 )
    IppDereferenceLocalAddress(v6);
  ExFreePoolWithTag(P, 0);
}
