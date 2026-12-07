/*
 * XREFs of ?NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z
 * Callers:
 *     SHCreateUserPictureFromPictureBytes
 * Callees:
 *     ?AddUserPictureElementSize@@YAJIPEAK@Z
 */

struct _USER_PICTURE_ELEMENT *__fastcall NEXT_USER_PICTURE_ELEMENT(struct _USER_PICTURE_ELEMENT *a1)
{
  __int64 v1; // r9
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( (int)AddUserPictureElementSize(*((_DWORD *)a1 + 1), &v3) < 0 )
  {
    return 0LL;
  }
  else
  {
    return (struct _USER_PICTURE_ELEMENT *)((v1 + v3 + 3LL) & 0xFFFFFFFFFFFFFFFCuLL);
  }
}
