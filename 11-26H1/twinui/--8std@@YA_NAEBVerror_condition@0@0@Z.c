/*
 * XREFs of ??8std@@YA_NAEBVerror_condition@0@0@Z @ 0x18021B890
 * Callers:
 *     ?equivalent@error_category@std@@UEBA_NHAEBVerror_condition@2@@Z @ 0x18021C800 (-equivalent@error_category@std@@UEBA_NHAEBVerror_condition@2@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::operator==(__int64 a1, __int64 a2)
{
  return *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) == *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL)
      && *(_DWORD *)a1 == *(_DWORD *)a2;
}
