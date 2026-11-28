/*
 * XREFs of ?PmNameFromGuid@@YAXPEBU_GUID@@PEAG@Z @ 0x14000DA40
 * Callers:
 *     ?PmIsEqualName@@YAEPEBU_GUID@@PEBG@Z @ 0x14000D91C (-PmIsEqualName@@YAEPEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     memset @ 0x140012200 (memset.c)
 */

void __fastcall PmNameFromGuid(const struct _GUID *a1, unsigned __int16 *a2)
{
  int i; // r8d
  __int64 v5; // rcx
  __int64 v6; // rax

  memset(a2, 0, 0x48uLL);
  sprintf_s(
    (char *)a2,
    0x48uLL,
    "%08lx-%04x-%04x-%02x%02x%02x%02x%02x%02x%02x%02x",
    a1->Data1,
    a1->Data2,
    a1->Data3,
    a1->Data4[0],
    a1->Data4[1],
    a1->Data4[2],
    a1->Data4[3],
    a1->Data4[4],
    a1->Data4[5],
    a1->Data4[6],
    a1->Data4[7]);
  for ( i = 70; i > 1; i -= 2 )
  {
    v5 = (unsigned int)i;
    v6 = (unsigned int)i >> 1;
    *((_BYTE *)a2 + v5) = *((_BYTE *)a2 + v6);
    *((_BYTE *)a2 + (unsigned int)v6) = 0;
  }
}
