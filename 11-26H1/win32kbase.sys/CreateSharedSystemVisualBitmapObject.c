/*
 * XREFs of CreateSharedSystemVisualBitmapObject
 * Callers:
 *     <none>
 * Callees:
 *     CreateSharedResourceObject
 */

__int64 __fastcall CreateSharedSystemVisualBitmapObject(struct DirectComposition::ResourceObject **a1)
{
  __int64 result; // rax
  struct DirectComposition::ResourceObject *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  result = CreateSharedResourceObject((void *)0x9B, &v3);
  *a1 = v3;
  return result;
}
