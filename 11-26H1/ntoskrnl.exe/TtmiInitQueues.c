/*
 * XREFs of TtmiInitQueues
 * Callers:
 *     TtmInit
 * Callees:
 *     memset_0
 *     ObCreateObjectTypeEx
 *     TtmIsEnabled
 */

char TtmiInitQueues()
{
  int v0; // eax
  const wchar_t *v1; // rcx
  __int64 v2; // rdx
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-39h] BYREF
  _DWORD Src[3]; // [rsp+40h] [rbp-29h] BYREF
  __int128 v6; // [rsp+4Ch] [rbp-1Dh]
  int v7; // [rsp+5Ch] [rbp-Dh]
  int v8; // [rsp+64h] [rbp-5h]
  int v9; // [rsp+6Ch] [rbp+3h]
  __int64 (__fastcall *v10)(); // [rsp+78h] [rbp+Fh]
  __int64 (__fastcall *v11)(); // [rsp+80h] [rbp+17h]
  void (__fastcall *v12)(__int64); // [rsp+88h] [rbp+1Fh]

  LOBYTE(v0) = TtmIsEnabled();
  if ( (_BYTE)v0 )
  {
    memset_0(Src, 0, 0x78uLL);
    LOWORD(Src[0]) = 120;
    v10 = TtmpOpenQueueHandle;
    Src[2] = 400;
    v11 = TtmpCloseQueueHandle;
    BYTE2(Src[0]) = 2;
    v12 = TtmpDeleteQueue;
    v1 = L"TerminalEventQueue";
    v6 = TtmpQueueMapping;
    v7 = 2031619;
    v8 = 512;
    v2 = 0x7FFFLL;
    v9 = 176;
    SourceString = 0LL;
    while ( *v1 )
    {
      ++v1;
      if ( !--v2 )
      {
        goto LABEL_9;
      }
    }
    SourceString.Buffer = L"TerminalEventQueue";
    SourceString.Length = 2 * (0x7FFF - v2);
    SourceString.MaximumLength = SourceString.Length + 2;
LABEL_9:
    v0 = ObCreateObjectTypeEx(&SourceString, Src, 0LL, (__int16 *)0x80, &TtmpQueueObjectType);
    if ( v0 < 0 )
    {
      KeBugCheckEx(0x19Bu, 2uLL, v0, 0LL, 0LL);
    }
  }
  else
  {
    TtmpQueueObjectType = 0LL;
  }
  return v0;
}
