/*
 * XREFs of ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1805197DC
 * Callers:
 *     ??1?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@MEAA@XZ @ 0x1803D83B4 (--1-$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U-$ITypedEv.c)
 *     ??1?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@MEAA@XZ @ 0x1803D8480 (--1-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$ITypedEventHandle.c)
 *     ??1CAppInstanceView@@UEAA@XZ @ 0x1803D86E0 (--1CAppInstanceView@@UEAA@XZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     LocalFree_0 @ 0x18013BF5E (LocalFree_0.c)
 */

void __fastcall CByteHashTable::_RemoveCallback(
        CByteHashTable *this,
        __int64 a2,
        void (*a3)(unsigned __int8 *, unsigned int, void *),
        void *a4)
{
  __int64 i; // rbp
  _QWORD *v8; // rsi
  void *v9; // rcx
  void *v10; // rcx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 3); i = (unsigned int)(i + 1) )
  {
    v8 = *(_QWORD **)(*((_QWORD *)this + 2) + 8 * i);
    while ( v8 )
    {
      if ( a3 )
        ((void (__fastcall *)(char *, _QWORD, void *))a3)(
          (char *)v8 + *((unsigned int *)this + 7),
          *((unsigned int *)this + 6),
          a4);
      v9 = v8;
      v8 = (_QWORD *)*v8;
      LocalFree_0(v9);
    }
    *(_QWORD *)(*((_QWORD *)this + 2) + 8 * i) = 0LL;
  }
  v10 = (void *)*((_QWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  LocalFree_0(v10);
  *((_QWORD *)this + 2) = 0LL;
}
