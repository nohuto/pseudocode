/*
 * XREFs of ?ComputeAppUsagePercentage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAXN@Z @ 0x18004D924
 * Callers:
 *     ?QueryData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJK@Z @ 0x180059188 (-QueryData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::ComputeAppUsagePercentage(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        double a2)
{
  __int64 *v4; // rax
  double v5; // xmm1_8
  __int64 *v6; // rcx
  __int64 *i; // rcx

  if ( a2 != 0.0 )
  {
    v4 = (__int64 *)**((_QWORD **)this + 22);
    while ( v4 != *((__int64 **)this + 22) )
    {
      v5 = *((double *)v4 + 8);
      if ( v5 != 0.0 )
      {
        *((double *)v4 + 9) = *((double *)v4 + 9) / v5 * 100.0;
        *((double *)v4 + 10) = *((double *)v4 + 10) / *((double *)v4 + 8) * 100.0;
        *((double *)v4 + 11) = *((double *)v4 + 11) / *((double *)v4 + 8) * 100.0;
        *((double *)v4 + 12) = *((double *)v4 + 12) / *((double *)v4 + 8) * 100.0;
        *((double *)v4 + 13) = *((double *)v4 + 13) / *((double *)v4 + 8) * 100.0;
      }
      *((double *)v4 + 8) = *((double *)v4 + 8) / a2 * 100.0;
      if ( !*((_BYTE *)v4 + 25) )
      {
        v6 = (__int64 *)v4[2];
        if ( *((_BYTE *)v6 + 25) )
        {
          for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v4 = i;
          v4 = i;
        }
        else
        {
          do
          {
            v4 = v6;
            v6 = (__int64 *)*v6;
          }
          while ( !*((_BYTE *)v6 + 25) );
        }
      }
    }
  }
}
