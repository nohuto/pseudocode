/*
 * XREFs of ?_SetResultShape@CImmersiveLauncherSearchTaskBase@@IEAAJXZ @ 0x180280548
 * Callers:
 *     ?_CreateCommand@CImmersiveLauncherSearchTaskBase@@IEAAJXZ @ 0x18027FA14 (-_CreateCommand@CImmersiveLauncherSearchTaskBase@@IEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateResultShape@CImmersiveLauncherSearchTaskBase@@IEAAJPEBU_tagpropertykey@@HAEBU2@PEAUIResultShape@@AEBU_GUID@@PEAPEAX@Z @ 0x18027FCFC (-_CreateResultShape@CImmersiveLauncherSearchTaskBase@@IEAAJPEBU_tagpropertykey@@HAEBU2@PEAUIResu.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x180514744 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 */

__int64 __fastcall CImmersiveLauncherSearchTaskBase::_SetResultShape(CImmersiveLauncherSearchTaskBase *this)
{
  CImmersiveLauncherSearchTaskBase *v2; // rcx
  int ShouldContinue; // edi
  void *v4; // rsi
  struct IResultShape *v5; // rsi
  const struct _GUID *v7; // [rsp+28h] [rbp-20h]
  const struct _GUID *v8; // [rsp+28h] [rbp-20h]
  void *v9; // [rsp+58h] [rbp+10h] BYREF
  struct IResultShape *v10; // [rsp+60h] [rbp+18h] BYREF

  ShouldContinue = CRunnableTask::ShouldContinue(this);
  if ( ShouldContinue >= 0 )
  {
    v10 = 0LL;
    ShouldContinue = CImmersiveLauncherSearchTaskBase::_CreateResultShape(
                       v2,
                       &CImmersiveLauncherSearchTaskBase::s_rgThickSpine,
                       7LL,
                       &PKEY_Null,
                       0LL,
                       v7,
                       (void **)&v10);
    if ( ShouldContinue >= 0 )
    {
      v9 = 0LL;
      ShouldContinue = CImmersiveLauncherSearchTaskBase::_CreateResultShape(
                         this,
                         &CImmersiveLauncherSearchTaskBase::s_rgGroupItem,
                         5LL,
                         &PKEY_ItemNameDisplay,
                         v10,
                         v8,
                         &v9);
      if ( ShouldContinue >= 0 )
        ShouldContinue = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 19) + 48LL))(
                           *((_QWORD *)this + 19),
                           v9);
      v4 = v9;
      if ( v9 )
      {
        v9 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
    v5 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(struct IResultShape *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)ShouldContinue;
}
