/*
 * XREFs of ?_Initialize@CDisplayDuplicate@DataModel@SystemSettings@@AEAAJXZ @ 0x1800C54EC
 * Callers:
 *     ?DoGetValueAsyncWork@CDisplayDuplicate@DataModel@SystemSettings@@UEAAXXZ @ 0x1800BB2E0 (-DoGetValueAsyncWork@CDisplayDuplicate@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetValue@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BC4B0 (-GetValue@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?SetValue@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C2160 (-SetValue@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayDuplicate::_Initialize(
        SystemSettings::DataModel::CDisplayDuplicate *this)
{
  __int64 result; // rax
  int v3; // ebx
  _DWORD *v4; // r15
  LPVOID *v5; // rdi
  unsigned int v6; // esi

  result = 2147500037LL;
  if ( HIBYTE(word_180371738) )
  {
    if ( *((_BYTE *)this + 236) )
    {
      return 0LL;
    }
    else
    {
      v3 = 0;
      v4 = (_DWORD *)((char *)this + 228);
      if ( *((int *)this + 57) > 0 )
      {
        v5 = (LPVOID *)((char *)this + 256);
        do
        {
          CoTaskMemFree(*v5);
          ++v3;
          v5 += 3;
        }
        while ( v3 < *v4 );
      }
      v6 = *((_DWORD *)this + 56);
      *v4 = *((_DWORD *)this + 58);
      result = (*(__int64 (__fastcall **)(struct CDisplayData *, _QWORD, char *, _DWORD *))(*(_QWORD *)qword_180371708
                                                                                          + 248LL))(
                 qword_180371708,
                 v6,
                 (char *)this + 248,
                 v4);
      if ( (int)result >= 0 )
        *((_BYTE *)this + 236) = 1;
    }
  }
  return result;
}
