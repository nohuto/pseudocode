/*
 * XREFs of ?CopyTo@CPickerParameters@@SAJAEBUPICKER_PARAMETERS@@PEAU2@@Z @ 0x180421478
 * Callers:
 *     ?GetPickerParameters@CContactPicker@@UEAAJPEAUPICKER_PARAMETERS@@@Z @ 0x1803C2840 (-GetPickerParameters@CContactPicker@@UEAAJPEAUPICKER_PARAMETERS@@@Z.c)
 *     ?GetPickerParameters@CFilePicker@@UEAAJPEAUPICKER_PARAMETERS@@@Z @ 0x180407960 (-GetPickerParameters@CFilePicker@@UEAAJPEAUPICKER_PARAMETERS@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CPickerParameters::CopyTo(const struct PICKER_PARAMETERS *a1, struct PICKER_PARAMETERS *a2)
{
  int result; // eax

  *(_DWORD *)a2 = *(_DWORD *)a1;
  *((_DWORD *)a2 + 1) = *((_DWORD *)a1 + 1);
  *((_DWORD *)a2 + 2) = *((_DWORD *)a1 + 2);
  *((_DWORD *)a2 + 3) = *((_DWORD *)a1 + 3);
  *((_OWORD *)a2 + 1) = *((_OWORD *)a1 + 1);
  *((_DWORD *)a2 + 28) = *((_DWORD *)a1 + 28);
  *((_DWORD *)a2 + 29) = *((_DWORD *)a1 + 29);
  *((_DWORD *)a2 + 40) = *((_DWORD *)a1 + 40);
  IUnknown_Set((IUnknown **)a2 + 4, *((IUnknown **)a1 + 4));
  IUnknown_Set((IUnknown **)a2 + 5, *((IUnknown **)a1 + 5));
  IUnknown_Set((IUnknown **)a2 + 7, *((IUnknown **)a1 + 7));
  IUnknown_Set((IUnknown **)a2 + 8, *((IUnknown **)a1 + 8));
  IUnknown_Set((IUnknown **)a2 + 9, *((IUnknown **)a1 + 9));
  IUnknown_Set((IUnknown **)a2 + 10, *((IUnknown **)a1 + 10));
  IUnknown_Set((IUnknown **)a2 + 11, *((IUnknown **)a1 + 11));
  IUnknown_Set((IUnknown **)a2 + 13, *((IUnknown **)a1 + 13));
  IUnknown_Set((IUnknown **)a2 + 12, *((IUnknown **)a1 + 12));
  result = WindowsDuplicateString(*((HSTRING *)a1 + 15), (HSTRING *)a2 + 15);
  if ( result >= 0 )
  {
    result = WindowsDuplicateString(*((HSTRING *)a1 + 16), (HSTRING *)a2 + 16);
    if ( result >= 0 )
    {
      result = WindowsDuplicateString(*((HSTRING *)a1 + 17), (HSTRING *)a2 + 17);
      if ( result >= 0 )
      {
        result = WindowsDuplicateString(*((HSTRING *)a1 + 18), (HSTRING *)a2 + 18);
        if ( result >= 0 )
          return WindowsDuplicateString(*((HSTRING *)a1 + 19), (HSTRING *)a2 + 19);
      }
    }
  }
  return result;
}
