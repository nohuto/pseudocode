/*
 * XREFs of ?AddUserPictureElementSize@@YAJIPEAK@Z @ 0x180534878
 * Callers:
 *     ?NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z @ 0x1805348B0 (-NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z.c)
 *     ?_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z @ 0x18053523C (-_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z.c)
 *     SHCreateUserPictureFromPictureBytes @ 0x180535BB8 (SHCreateUserPictureFromPictureBytes.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AddUserPictureElementSize(unsigned int a1, unsigned int *a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // eax
  __int64 result; // rax

  if ( a1 >= 0xFFFFFFF8 )
  {
    *a2 = -1;
    return 2147942934LL;
  }
  else
  {
    v2 = -1;
    v3 = *a2 + a1 + 8;
    if ( v3 >= *a2 )
      v2 = *a2 + a1 + 8;
    result = v3 < *a2 ? 0x80070216 : 0;
    *a2 = v2;
  }
  return result;
}
