/*
 * XREFs of ?OrderItem_SaveToStreamWorker@@YAJPEBUORDERITEM2@@PEBUtagOISTREAMITEM@@PEAUIStream@@PEBUIShellFolder2@@@Z @ 0x180512228
 * Callers:
 *     ?OrderItem_SaveToStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x1805121B0 (-OrderItem_SaveToStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z.c)
 * Callees:
 *     ILGetSizeAndDepth @ 0x1800C67A4 (ILGetSizeAndDepth.c)
 *     ?OrderItem_SaveSubitemToStream@@YAXPEAUIStream@@PEBXKPEAJ@Z @ 0x180512164 (-OrderItem_SaveSubitemToStream@@YAXPEAUIStream@@PEBXKPEAJ@Z.c)
 */

__int64 __fastcall OrderItem_SaveToStreamWorker(
        const void **a1,
        const struct tagOISTREAMITEM *a2,
        struct IStream *a3,
        const struct IShellFolder2 *a4)
{
  _WORD *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rcx
  _WORD *v10; // rdx
  char *v11; // rdx
  ULONG v12; // r8d
  ULONG v13; // eax
  _DWORD v15[4]; // [rsp+20h] [rbp-10h] BYREF
  int v16; // [rsp+50h] [rbp+20h] BYREF

  v16 = 0;
  OrderItem_SaveSubitemToStream(a3, a2, 8u, &v16);
  OrderItem_SaveSubitemToStream(a3, *a1, *(unsigned __int16 *)*a1 + 2, &v16);
  if ( (v16 & 1) != 0 )
    OrderItem_SaveSubitemToStream(a3, &unk_1806AE9A8, 1u, &v16);
  OrderItem_SaveSubitemToStream(a3, a1 + 2, 4u, &v16);
  if ( v16 >= 0 && a4 )
  {
    v7 = a1[3];
    if ( v7 )
    {
      v8 = -1LL;
      v9 = -1LL;
      do
        ++v9;
      while ( v7[v9] );
      v15[0] = 2 * v9 + 2;
      OrderItem_SaveSubitemToStream(a3, v15, 4u, &v16);
      v10 = a1[3];
      do
        ++v8;
      while ( v10[v8] );
      OrderItem_SaveSubitemToStream(a3, v10, 2 * v8 + 2, &v16);
      v11 = (char *)(a1 + 4);
      v12 = 4;
      goto LABEL_14;
    }
    if ( a1[5] )
    {
      v15[0] = 0;
      OrderItem_SaveSubitemToStream(a3, v15, 4u, &v16);
      v13 = ILGetSizeAndDepth(a1[5], 0LL);
      v11 = (char *)a1[5];
      v12 = v13;
LABEL_14:
      OrderItem_SaveSubitemToStream(a3, v11, v12, &v16);
    }
  }
  return (unsigned int)v16;
}
