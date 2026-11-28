/*
 * XREFs of ?Destroy@SwitchItemCollection@@UEAAXXZ @ 0x1800AFB90
 * Callers:
 *     ??1MultitaskingData@@EEAA@XZ @ 0x1800ADFF8 (--1MultitaskingData@@EEAA@XZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall SwitchItemCollection::Destroy(SwitchItemCollection *this)
{
  unsigned int v1; // ebp

  v1 = *((_DWORD *)this + 46);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 32LL))(*((_QWORD *)this + 21), v1);
    *((_DWORD *)this + 46) = 0;
  }
}
