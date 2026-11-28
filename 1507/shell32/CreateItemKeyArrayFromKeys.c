/*
 * XREFs of CreateItemKeyArrayFromKeys @ 0x180502D64
 * Callers:
 *     EnsureRealizedItem @ 0x1802CD978 (EnsureRealizedItem.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800BB1AC (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z @ 0x1802617DC (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x180261818 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 *     CreateItemKeyArray @ 0x180502CA0 (CreateItemKeyArray.c)
 */

__int64 __fastcall CreateItemKeyArrayFromKeys(__int64 a1, __int64 a2, void **a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  int appended; // eax
  struct _DSA *v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  if ( CDSA_Base<tagITEMKEY>::Create(&v9, 1) )
  {
    v5 = 0;
    v6 = 0LL;
    do
    {
      if ( (_DWORD)v6 )
        break;
      appended = CDSA_Base<tagITEMKEY>::AppendItem(&v9, (const void *)(a2 + 8 * v6), 0LL);
      v6 = 1LL;
      v5 = appended;
    }
    while ( appended >= 0 );
    if ( v5 >= 0 )
      v5 = CreateItemKeyArray(&v9, 1, a3);
    CDSA_Base<int>::Destroy(&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
