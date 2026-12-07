/*
 * XREFs of MiInitializeTeb
 * Callers:
 *     MmCreateTeb
 * Callees:
 *     MiModeCopyExceptionFilterEx
 *     RtlCopyToUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall MiInitializeTeb(_QWORD *a1, __int64 a2, int a3)
{
  _WORD *v5; // rsi
  _QWORD *v6; // r14
  int v7; // edx
  char *v8; // rcx
  int v10; // [rsp+20h] [rbp-38h] BYREF
  char *Source; // [rsp+28h] [rbp-30h] BYREF
  _QWORD *v12; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v13; // [rsp+78h] [rbp+20h] BYREF

  v12 = a1;
  RtlCopyToUser(a1 + 6, &v12, 8uLL);
  RtlCopyToUser(v12 + 4, (volatile void *)(a2 + 24), 4uLL);
  RtlCopyToUser(v12 + 8, (volatile void *)a2, 8uLL);
  RtlCopyToUser(v12 + 9, (volatile void *)(a2 + 8), 8uLL);
  RtlCopyToUser(v12 + 251, (volatile void *)a2, 8uLL);
  RtlCopyToUser(v12 + 252, (volatile void *)(a2 + 8), 8uLL);
  RtlCopyToUser(v12 + 93, (volatile void *)(a2 + 40), 4uLL);
  v5 = (_WORD *)(a2 + 50);
  RtlCopyToUser((char *)v12 + 4698, (volatile void *)(a2 + 50), 2uLL);
  v6 = (_QWORD *)(a2 + 56);
  RtlCopyToUser(v12 + 588, (volatile void *)(a2 + 56), 8uLL);
  RtlCopyToUser(v12 + 12, (volatile void *)(a2 + 16), 8uLL);
  RtlCopyToUser(v12 + 1, *(volatile void **)(a2 + 112), 8uLL);
  RtlCopyToUser(v12 + 2, (volatile void *)(*(_QWORD *)(a2 + 112) + 8LL), 8uLL);
  RtlCopyToUser(v12 + 655, (volatile void *)(*(_QWORD *)(a2 + 112) + 16LL), 8uLL);
  v7 = (int)v12;
  v8 = (char *)(v12 + 1024);
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a2 + 120);
  *(_QWORD *)(a2 + 112) += 24LL;
  *(_DWORD *)(a2 + 128) = (_DWORD)v8 - v7;
  *(_DWORD *)(a2 + 132) = v7 - (_DWORD)v8;
  if ( a3 == 5 )
  {
    Source = v8;
    *v5 = 522;
    *v6 = v8 + 3072;
    LODWORD(v13) = -1;
    v10 = v7;
    RtlCopyToUser(v8 + 24, &Source, 4uLL);
    RtlCopyToUser(Source + 16, (volatile void *)(a2 + 24), 4uLL);
    RtlCopyToUser(Source + 32, (volatile void *)a2, 4uLL);
    RtlCopyToUser(Source + 36, (volatile void *)(a2 + 8), 4uLL);
    RtlCopyToUser(Source + 1716, (volatile void *)a2, 4uLL);
    RtlCopyToUser(Source + 1720, (volatile void *)(a2 + 8), 4uLL);
    RtlCopyToUser(Source + 464, (volatile void *)(a2 + 40), 4uLL);
    RtlCopyToUser(Source + 3066, (volatile void *)(a2 + 50), 2uLL);
    RtlCopyToUser(Source + 3068, (volatile void *)(a2 + 56), 4uLL);
    RtlCopyToUser(Source + 48, (volatile void *)(a2 + 16), 4uLL);
    RtlCopyToUser(Source + 4, *(volatile void **)(a2 + 112), 4uLL);
    RtlCopyToUser(Source + 8, (volatile void *)(*(_QWORD *)(a2 + 112) + 8LL), 4uLL);
    RtlCopyToUser(Source + 3596, (volatile void *)(*(_QWORD *)(a2 + 112) + 16LL), 4uLL);
    RtlCopyToUser(Source + 4060, (volatile void *)(a2 + 132), 4uLL);
    RtlWriteULong64ToUser(v12, (__int64)Source);
    RtlWriteULongToUser((_DWORD *)v12 + 1539, *(_DWORD *)(a2 + 128));
    RtlCopyToUser(Source, &v13, 4uLL);
    RtlCopyToUser(Source + 3952, &v10, 4uLL);
  }
  else if ( a3 == 6 )
  {
    v13 = v8;
    *v5 = 522;
    *v6 = v8 + 4712;
    RtlCopyToUser(v8 + 48, &v13, 8uLL);
    RtlCopyToUser(v13 + 4, (volatile void *)(a2 + 24), 4uLL);
    RtlCopyToUser(v13 + 8, (volatile void *)a2, 8uLL);
    RtlCopyToUser(v13 + 9, (volatile void *)(a2 + 8), 8uLL);
    RtlCopyToUser(v13 + 251, (volatile void *)a2, 8uLL);
    RtlCopyToUser(v13 + 252, (volatile void *)(a2 + 8), 8uLL);
    RtlCopyToUser(v13 + 93, (volatile void *)(a2 + 40), 4uLL);
    RtlCopyToUser((char *)v13 + 4698, (volatile void *)(a2 + 50), 2uLL);
    RtlCopyToUser(v13 + 588, (volatile void *)(a2 + 56), 8uLL);
    RtlCopyToUser(v13 + 12, (volatile void *)(a2 + 16), 8uLL);
    RtlCopyToUser(v13 + 1, *(volatile void **)(a2 + 112), 8uLL);
    RtlCopyToUser(v13 + 2, (volatile void *)(*(_QWORD *)(a2 + 112) + 8LL), 8uLL);
    RtlCopyToUser(v13 + 655, (volatile void *)(*(_QWORD *)(a2 + 112) + 16LL), 8uLL);
    RtlCopyToUser((char *)v13 + 6156, (volatile void *)(a2 + 132), 4uLL);
    RtlWriteULong64ToUser(v12, (__int64)v13);
    RtlWriteULongToUser((_DWORD *)v12 + 1539, *(_DWORD *)(a2 + 128));
  }
  return 0LL;
}
