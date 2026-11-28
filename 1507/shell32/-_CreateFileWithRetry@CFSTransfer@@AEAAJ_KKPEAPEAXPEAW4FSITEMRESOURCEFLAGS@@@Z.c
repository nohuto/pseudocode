/*
 * XREFs of ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x180415FE8
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180412280 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x1804125A0 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 * Callees:
 *     ?_DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x180416708 (-_DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x180417C94 (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 */

__int64 __fastcall CFSTransfer::_CreateFileWithRetry(
        const unsigned __int16 **this,
        unsigned __int64 a2,
        unsigned int a3,
        void **a4,
        enum FSITEMRESOURCEFLAGS *a5)
{
  __int64 result; // rax
  unsigned int v10; // ebx

  do
  {
    result = *((unsigned int *)this + 201);
    if ( (int)result >= 0 )
    {
      result = CFSTransfer::_DestinationCreate((CFSTransfer *)this, this[32], a2, a3, a4, a5);
      if ( (int)result < 0 )
      {
        v10 = result;
        result = CFSTransfer::_HandleBaseApiErrorsDest((CFSTransfer *)this, result, a3);
        if ( (_DWORD)result == 2555907 )
          result = v10;
      }
    }
  }
  while ( (_DWORD)result == 2555908 );
  return result;
}
