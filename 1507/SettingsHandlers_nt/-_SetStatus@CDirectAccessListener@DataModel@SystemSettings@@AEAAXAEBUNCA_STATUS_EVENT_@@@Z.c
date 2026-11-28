/*
 * XREFs of ?_SetStatus@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z @ 0x1800AB858
 * Callers:
 *     ?_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z @ 0x1800AA2C8 (-_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessListener::_SetStatus(
        SystemSettings::DataModel::CDirectAccessListener *this,
        const struct NCA_STATUS_EVENT_ *a2)
{
  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 == 1 )
    {
      *((_DWORD *)this + 50) = 2;
    }
    else if ( *(_DWORD *)a2 == 2 )
    {
      *((_DWORD *)this + 50) = 3;
    }
    else
    {
      *((_DWORD *)this + 50) = 1;
    }
  }
  else
  {
    *((_DWORD *)this + 50) = 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      37LL,
      &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
      *((unsigned int *)this + 50));
}
