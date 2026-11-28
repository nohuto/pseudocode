/*
 * XREFs of ?GetSizeFromTdhType@Utils@Diagnostics@Microsoft@@SAKW4_TDH_IN_TYPE@@PEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180012000
 * Callers:
 *     ?Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A25C0 (-Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A8CA0 (-Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23.c)
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::GetSizeFromTdhType(int a1, __int64 a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // r8d
  int v4; // ecx
  int v5; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  unsigned int v16; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  v3 = 0;
  if ( a2 )
    v3 = *(_DWORD *)(a2 + 16) + 1;
  if ( a1 > 300 )
  {
    if ( a1 != 301 )
      goto LABEL_41;
    return v3;
  }
  if ( a1 == 300 )
    return 2 * v3;
  if ( a1 <= 11 )
  {
    if ( a1 != 11 )
    {
      if ( a1 <= 5 )
      {
        if ( a1 != 5 )
        {
          if ( !a1 )
            return 0LL;
          v4 = a1 - 1;
          if ( v4 )
          {
            v5 = v4 - 1;
            if ( v5 )
            {
              if ( (unsigned int)(v5 - 1) <= 1 )
                return 1LL;
LABEL_41:
              v16 = wil::verify_hresult<long>(0x80070032);
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                3401LL,
                (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                (const char *)v16);
              JUMPOUT(0x180012122LL);
            }
            return v3;
          }
          return 2 * v3;
        }
        return 2LL;
      }
      v7 = a1 - 6;
      if ( !v7 )
        return 2LL;
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
            goto LABEL_20;
          return 8LL;
        }
      }
    }
    return 4LL;
  }
  if ( a1 > 17 )
  {
    v14 = a1 - 18;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( !v15 )
        return 12LL;
      v10 = v15 - 1;
      if ( v10 )
        goto LABEL_20;
      return 4LL;
    }
    return 16LL;
  }
  if ( a1 == 17 )
    return 8LL;
  v11 = a1 - 12;
  if ( !v11 )
    return 8LL;
  v12 = v11 - 1;
  if ( !v12 )
    return 4LL;
  v13 = v12 - 1;
  if ( v13 )
  {
    v10 = v13 - 1;
    if ( v10 )
    {
LABEL_20:
      if ( v10 != 1 )
        goto LABEL_41;
      return 8LL;
    }
    return 16LL;
  }
  if ( v3 )
    return v3 >> 1;
  return v2;
}
