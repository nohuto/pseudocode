/*
 * XREFs of USB_MakeId @ 0x180035A90
 * Callers:
 *     USBPORT_GetIdString @ 0x18003441C (USBPORT_GetIdString.c)
 * Callees:
 *     memmove @ 0x1800454C0 (memmove.c)
 */

char *__fastcall USB_MakeId(
        __int64 a1,
        _WORD *a2,
        void *a3,
        unsigned int *a4,
        unsigned __int16 a5,
        __int16 a6,
        unsigned __int16 a7)
{
  __int64 v7; // rax
  unsigned int v11; // r12d
  unsigned int v12; // ecx
  unsigned int v13; // esi
  char *v14; // rdi
  char *Pool2; // rax
  size_t v16; // rbx
  char *v17; // rbx
  _DWORD v19[4]; // [rsp+20h] [rbp-10h] BYREF

  v7 = -1LL;
  qmemcpy(v19, "0123456789ABCDEF", sizeof(v19));
  do
    ++v7;
  while ( a2[v7] );
  v11 = 2 * v7;
  v12 = 2 * v7 + *a4;
  if ( v12 < 2 * (int)v7 || (v13 = v12 + 2 * a5, v13 < v12) )
  {
    v14 = 0LL;
LABEL_14:
    *a4 = 0;
    goto LABEL_15;
  }
  v14 = 0LL;
  if ( !v13 )
    goto LABEL_14;
  Pool2 = (char *)ExAllocatePool2(256LL, v13, 1885500277LL);
  if ( !Pool2 )
    goto LABEL_14;
  v16 = *a4;
  v14 = Pool2;
  memmove(Pool2, a3, v16);
  v17 = &v14[v16];
  memmove(v17, a2, v11);
  *a4 = v13;
  while ( *(_WORD *)v17 != 110 )
  {
    if ( !a6 )
      goto LABEL_15;
    v17 += 2;
  }
  if ( a6 == 4 )
  {
    *(_WORD *)v17 = *((unsigned __int8 *)v19 + ((unsigned __int64)a7 >> 12));
    *((_WORD *)v17 + 1) = *((unsigned __int8 *)v19 + (HIBYTE(a7) & 0xF));
    *((_WORD *)v17 + 2) = *((unsigned __int8 *)v19 + ((unsigned __int8)a7 >> 4));
    *((_WORD *)v17 + 3) = *((unsigned __int8 *)v19 + (a7 & 0xF));
  }
LABEL_15:
  if ( a3 )
    ExFreePoolWithTag(a3, 0x70627375u);
  return v14;
}
