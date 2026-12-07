/*
 * XREFs of ?SearchProcessHidRequest@@YAPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESSINFO@@GGPEAK@Z
 * Callers:
 *     _RegisterRawInputDevices
 *     DestroyThreadHidObjects
 * Callees:
 *     ?SearchProcessHidRequestExclusion@@YAPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@GG@Z
 *     ?SearchProcessHidRequestInclusion@@YAPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@GG@Z
 */

struct tagPROCESS_HID_REQUEST *__fastcall SearchProcessHidRequest(
        struct tagPROCESSINFO *a1,
        __int16 a2,
        __int16 a3,
        unsigned int *a4)
{
  struct tagPROCESS_HID_REQUEST *result; // rax
  __int16 v5; // dx
  __int16 v6; // r8
  _DWORD *v7; // r9
  __int64 v8; // r10
  _DWORD *v9; // r9
  int v10; // r11d

  if ( !*((_QWORD *)a1 + 103) )
  {
    return 0LL;
  }
  result = SearchProcessHidRequestInclusion(*((struct tagPROCESS_HID_TABLE **)a1 + 103), a2, a3);
  if ( result )
  {
    *v7 = 1;
  }
  else
  {
    if ( !v6 )
    {
      for ( result = *(struct tagPROCESS_HID_REQUEST **)(v8 + 32);
            result != (struct tagPROCESS_HID_REQUEST *)(v8 + 32);
            result = *(struct tagPROCESS_HID_REQUEST **)result )
      {
        if ( *((_WORD *)result + 8) == v5 )
        {
          if ( !result )
          {
            break;
          }
          *v7 = 2;
          return result;
        }
      }
    }
    result = SearchProcessHidRequestExclusion((struct tagPROCESS_HID_TABLE *)v8, v5, v6);
    if ( !result )
    {
      *v9 = v10;
      return 0LL;
    }
    *v9 = 3;
  }
  return result;
}
