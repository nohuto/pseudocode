/*
 * XREFs of ?put_SuggestedFileName@CFileSavePicker@@UEAAJPEAUHSTRING__@@@Z @ 0x18040E850
 * Callers:
 *     <none>
 * Callees:
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801D60C4 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?SetHSTRINGFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1803C8E6C (-SetHSTRINGFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CFileSavePicker::put_SuggestedFileName(HSTRING *this, HSTRING a2)
{
  HSTRING *v2; // rdi
  int v3; // ebx

  v2 = this - 13;
  v3 = SetHSTRINGFromUnvalidatedHSTRING(a2, this - 13);
  if ( v3 >= 0 )
  {
    if ( WindowsGetStringLen(*v2) >= 0x104 )
    {
      v3 = -2147024690;
      WindowsDeleteString(*v2);
      *v2 = 0LL;
      OriginateErrorWithResourceString(0x800700CE, 0LL, 0x486u);
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)v3;
}
