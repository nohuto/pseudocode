/*
 * XREFs of ExpScanGeneralLookasideList
 * Callers:
 *     ?ExpLookasideMgrGeneralWorkerRoutine@@YAXPEAU_EXP_LOOKASIDE_MGR_WORKER@@@Z
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall ExpScanGeneralLookasideList(_QWORD *a1, KSPIN_LOCK *a2, int a3)
{
  KIRQL v6; // al
  _QWORD *v7; // r9
  KIRQL v8; // r14
  unsigned int v9; // esi
  int v10; // edi
  int v11; // edx
  int v12; // ecx
  signed int v13; // r11d
  int v14; // r8d
  unsigned int v15; // ecx
  unsigned int v16; // r8d
  __int16 v17; // r10
  unsigned int v18; // eax
  unsigned int v19; // edx

  v6 = KeAcquireSpinLockRaiseToDpc(a2);
  v7 = (_QWORD *)*a1;
  v8 = v6;
  if ( (_QWORD *)*a1 != a1 )
  {
    v9 = 25 * a3;
    do
    {
      v10 = *((_DWORD *)v7 + 5);
      v11 = *((_DWORD *)v7 - 10);
      *((_DWORD *)v7 + 5) = v11;
      v12 = *((_DWORD *)v7 - 11);
      v13 = *((unsigned __int16 *)v7 - 23);
      v14 = *((_DWORD *)v7 + 4);
      *((_DWORD *)v7 + 4) = v12;
      if ( (_WORD)v13 != 0xFFFF )
      {
        v15 = v12 - v14;
        v16 = *((unsigned __int16 *)v7 - 24);
        if ( v15 >= v9 )
        {
          v18 = 1000 * (v11 - v10) / v15;
          if ( v18 >= 5 )
          {
            v19 = v18 * (v13 - v16) / 0x7D0 + 5;
            if ( v19 > 0x1E )
            {
              v19 = 30;
            }
            v17 = v16 + v19;
            if ( (int)(v16 + v19) > v13 )
            {
              v17 = v13;
            }
          }
          else if ( v16 >= 5 )
          {
            v17 = v16 - 1;
          }
          else
          {
            v17 = 4;
          }
        }
        else if ( v16 >= 0xE )
        {
          v17 = v16 - 10;
        }
        else
        {
          v17 = 4;
        }
        *((_WORD *)v7 - 24) = v17;
      }
      v7 = (_QWORD *)*v7;
    }
    while ( v7 != a1 );
  }
  KeReleaseSpinLock(a2, v8);
}
