/*
 * XREFs of ?ConvertHexStringToBuffer@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAXKAEAK@Z @ 0x180014E00
 * Callers:
 *     ?FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800123D8 (-FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV-$vector@UValueTypePair@@V.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WideCharToByte@Utils@Diagnostics@Microsoft@@CAEG@Z @ 0x18001314C (-WideCharToByte@Utils@Diagnostics@Microsoft@@CAEG@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ConvertHexStringToBuffer(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4)
{
  unsigned int v4; // ebp
  __int64 v9; // r14
  unsigned int v10; // r13d
  __int64 v11; // r9
  _QWORD *v12; // r8
  _QWORD *v13; // rdx
  unsigned __int16 v14; // di
  char v15; // bl
  char v16; // al
  __int64 v17; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0;
  *a4 = 0;
  if ( (a1[2] & 1) != 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x11B7,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  else
  {
    v9 = a1[2] >> 1;
    if ( (unsigned int)v9 <= a3 )
    {
      v10 = 0;
      if ( a1[2] != 1LL )
      {
        v11 = 0LL;
        do
        {
          if ( a1[3] < 8uLL )
            v12 = a1;
          else
            v12 = (_QWORD *)*a1;
          if ( a1[3] < 8uLL )
            v13 = a1;
          else
            v13 = (_QWORD *)*a1;
          v14 = *((_WORD *)v12 + v10 + 1);
          v15 = 16 * Microsoft::Diagnostics::Utils::WideCharToByte(*((_WORD *)v13 + v11));
          v16 = Microsoft::Diagnostics::Utils::WideCharToByte(v14);
          v17 = v4;
          v10 += 2;
          ++v4;
          v11 = v10;
          *(_BYTE *)(v17 + a2) = v15 + v16;
        }
        while ( v10 < (unsigned __int64)(a1[2] - 1LL) );
      }
      *a4 = v9;
      return 0LL;
    }
    else
    {
      return 2147942522LL;
    }
  }
}
