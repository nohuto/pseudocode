/*
 * XREFs of ?equivalent@error_category@std@@UEBA_NAEBVerror_code@2@H@Z @ 0x18021C7D0
 * Callers:
 *     <none>
 * Callees:
 *     ??8error_category@std@@QEBA_NAEBV01@@Z @ 0x18021B87C (--8error_category@std@@QEBA_NAEBV01@@Z.c)
 */

char __fastcall std::error_category::equivalent(std::error_category *this, const struct std::error_code *a2)
{
  bool v2; // al
  int v3; // r8d
  _DWORD *v4; // r9
  char v5; // cl

  v2 = std::error_category::operator==((__int64)this, *((_QWORD *)a2 + 1));
  v5 = 0;
  if ( v2 )
    return *v4 == v3;
  return v5;
}
