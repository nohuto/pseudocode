/*
 * XREFs of ?UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z @ 0x1800E5D94
 * Callers:
 *     ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1800E5910 (-UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z.c)
 * Callees:
 *     ?SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z @ 0x1801388D8 (-SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z.c)
 */

void __fastcall ScaleFactorInfo::UpdateScaleFactor(ScaleFactorInfo *this, unsigned int a2)
{
  int v3; // edi
  _DWORD *v5; // rax
  _FILETIME v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  _FILETIME v9; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME v10; // [rsp+40h] [rbp+18h]

  v3 = 0;
  v9 = 0LL;
  GetSystemTimeAsFileTime(&v9);
  if ( *(int *)this <= 0 )
  {
LABEL_7:
    if ( *(int *)this < 10 )
    {
      v8 = 32LL * *(int *)this;
      *((_BYTE *)this + 360) = 1;
      *(_DWORD *)((char *)this + v8 + 40) = a2;
      *((_FILETIME *)this + 4 * (*(_DWORD *)this)++ + 4) = v9;
      ScaleFactorInfo::SqmScaleFactorChanged(0LL, a2);
    }
  }
  else
  {
    v5 = (_DWORD *)((char *)this + 40);
    while ( *v5 != a2 )
    {
      ++v3;
      v5 += 8;
      if ( v3 >= *(_DWORD *)this )
        goto LABEL_7;
    }
    v10 = v9;
    v6 = v9;
    v7 = 32 * (v3 + 1LL);
    v9 = *(_FILETIME *)((char *)this + v7);
    if ( (__int64)(*(_QWORD *)&v10 - *(_QWORD *)&v9) >= 6048000000000LL )
    {
      *((_BYTE *)this + 360) = 1;
      *(_FILETIME *)((char *)this + v7) = v6;
    }
  }
}
