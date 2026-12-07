/*
 * XREFs of ?DrvDisableMDEVChildren@@YAHPEAU_MDEV@@HK@Z
 * Callers:
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     DrvDisableMDEV
 * Callees:
 *     ?DrvDisableDisplay@@YAHAEAVPDEVOBJ@@H@Z
 *     ?DrvEnableDisplay@@YAHAEAVPDEVOBJ@@@Z
 *     DrvDxgkDisplayOnOff
 */

__int64 __fastcall DrvDisableMDEVChildren(struct _MDEV *a1, int a2, unsigned int a3)
{
  __int64 v6; // rbx
  int v7; // edi
  __int64 v8; // rax
  __int64 *v9; // rsi
  __int64 v10; // rax
  __int64 result; // rax
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  WdLogSingleEntry2(5LL, (__int64)a1, a2);
  v6 = 0LL;
  WdLogGlobalForLineNumber = 264;
  v7 = 1;
  if ( *((_DWORD *)a1 + 5) )
  {
    do
    {
      v8 = *((_QWORD *)a1 + 7 * (unsigned int)v6 + 5);
      v12 = v8;
      if ( a2 && v8 )
      {
        v7 = DrvDisableDisplay((struct PDEVOBJ *)&v12, 0);
        if ( !v7 )
        {
          goto LABEL_8;
        }
        DrvDxgkDisplayOnOff(&v12, 0, a3);
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 < *((_DWORD *)a1 + 5) );
    if ( v7 )
    {
      goto LABEL_15;
    }
LABEL_8:
    if ( (_DWORD)v6 )
    {
      v9 = (__int64 *)((char *)a1 + 40);
      do
      {
        v10 = *v9;
        v12 = *v9;
        if ( a2 && v10 )
        {
          DrvDxgkDisplayOnOff(&v12, 1u, a3);
          while ( !(unsigned int)DrvEnableDisplay((struct PDEVOBJ *)&v12) )
          {
            ;
          }
        }
        v9 += 7;
        --v6;
      }
      while ( v6 );
    }
  }
LABEL_15:
  WdLogSingleEntry1(5LL, v7);
  result = (unsigned int)v7;
  WdLogGlobalForLineNumber = 307;
  return result;
}
