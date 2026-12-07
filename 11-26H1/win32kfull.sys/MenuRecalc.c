/*
 * XREFs of MenuRecalc
 * Callers:
 *     ?xxxSetAndDrawNCMetrics@@YAHPEAU_UNICODE_STRING@@HPEAUtagNONCLIENTMETRICSW@@@Z
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 */

_QWORD *__fastcall MenuRecalc(__int64 a1, __int64 a2)
{
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  __int64 *v5; // rsi
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  unsigned int v9; // edi
  __int64 v10; // rbx
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 i; // rcx
  __int64 v16; // r8
  _BYTE *v17; // rbx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21[5]; // [rsp+20h] [rbp-28h] BYREF

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v21, a2);
  v5 = *(__int64 **)(W32GetUserSessionState(v3, v2, v4) + 21000);
  v9 = 0;
  v10 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 21056);
  W32GetUserSessionState(v12, v11, v13);
  v17 = (_BYTE *)(v10 + 24);
  do
  {
    if ( *v17 == 2 )
    {
      v19 = *v5;
      v21[2] = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=(v21, v19);
      v16 = 0LL;
      *(_DWORD *)(*(_QWORD *)v21[0] + 64LL) = 0;
      *(_DWORD *)(*(_QWORD *)v21[0] + 68LL) = 0;
      for ( i = *(_QWORD *)v21[0];
            (unsigned int)v16 < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v21[0] + 40LL) + 44LL);
            i = *(_QWORD *)v21[0] )
      {
        v20 = (int)v16;
        v16 = (unsigned int)(v16 + 1);
        v14 = 96 * v20;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v21[0] + 88LL) + v14) + 84LL) = 0x7FFFFFFF;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v21[0] + 88LL) + v14) + 88LL) = 0;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v21[0] + 88LL) + v14) + 104LL) = -1;
      }
    }
    ++v9;
    v17 += 32;
    v5 += 5;
  }
  while ( v9 <= *(_DWORD *)(W32GetUserSessionState(i, v14, v16) + 20984) );
  return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v21, v14);
}
