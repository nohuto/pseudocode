/*
 * XREFs of ?EjectByPath@CElevatableDiscImageMount@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z
 *     ?GetTypeFromPath@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z
 */

__int64 __fastcall CElevatableDiscImageMount::EjectByPath(CElevatableDiscImageMount *this, const unsigned __int16 *a2)
{
  unsigned int v3; // edi
  int v5; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v3 = 0;
    v5 = 0;
    if ( (int)GetTypeFromPath(a2, (enum DISC_IMAGE_TYPE_FLAGS *)&v5) >= 0 )
    {
      EjectDiscImage((__int64)a2, v5);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v3;
}
