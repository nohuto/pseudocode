/*
 * XREFs of ?SetViewFilter@CTileModel@@UEAAJK@Z @ 0x180113890
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?RegenerateAddNotifications@CTileItemDataSource@@UEAAJXZ @ 0x1801251A0 (-RegenerateAddNotifications@CTileItemDataSource@@UEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileModel::SetViewFilter(CTileModel *this, int a2)
{
  __int64 (__fastcall *v2)(CTileItemDataSource *__hidden); // rdi

  *(_DWORD *)(*((_QWORD *)this + 15) + 32LL) = a2;
  v2 = *(__int64 (__fastcall **)(CTileItemDataSource *__hidden))(**((_QWORD **)this + 10) + 152LL);
  if ( v2 == CTileItemDataSource::RegenerateAddNotifications )
    return CTileItemDataSource::RegenerateAddNotifications(*((CTileItemDataSource **)this + 10));
  else
    return v2(*((CTileItemDataSource **)this + 10));
}
