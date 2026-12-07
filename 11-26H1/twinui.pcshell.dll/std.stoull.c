/*
 * XREFs of ?stoull@std@@YA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 * Callers:
 *     _lambda_3f0c3f3b9dac8c91239cd11dbc79c661_::operator()
 * Callees:
 *     <none>
 */

__int64 __fastcall std::stoull(wchar_t *String, wchar_t *a2, __int64 a3)
{
  wchar_t *v3; // rbx
  _DWORD *v4; // rax
  _DWORD *v5; // rdi
  __int64 result; // rax
  wchar_t *EndPtr; // [rsp+38h] [rbp+10h] BYREF

  EndPtr = a2;
  v3 = String;
  v4 = (_DWORD *)_o__errno(String, a2, a3);
  v5 = v4;
  if ( *((_QWORD *)v3 + 3) > 7uLL )
  {
    v3 = *(wchar_t **)v3;
  }
  EndPtr = 0LL;
  *v4 = 0;
  result = wcstoull(v3, &EndPtr, 10);
  if ( v3 == EndPtr )
  {
    result = std::_Xinvalid_argument((__int64)"invalid stoull argument");
    __debugbreak();
  }
  if ( *v5 == 34 )
  {
    result = std::_Xout_of_range((__int64)"stoull argument out of range");
    __debugbreak();
  }
  return result;
}
