/*
 * XREFs of ?ValidateDirectFlipResource@DXGDEVICE@@QEAAJPEAVDXGRESOURCE@@IIIW4_D3DDDIFORMAT@@I@Z
 * Callers:
 *     ?PinDirectFlipResources@DXGDEVICE@@QEAAJIPEBVDXGRESOURCEREFERENCE@@_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DXGDEVICE::ValidateDirectFlipResource(
        DXGDEVICE *this,
        struct DXGRESOURCE *a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        enum _D3DDDIFORMAT a6,
        unsigned int a7)
{
  __int64 v7; // r11
  __int64 v8; // rax
  _QWORD *v9; // rcx
  unsigned int i; // r8d
  unsigned int v11; // r9d

  v7 = a3;
  if ( (*((_DWORD *)a2 + 1) & 1) != 0 && (v8 = *((_QWORD *)a2 + 7)) != 0 && *(_DWORD *)(v8 + 132) == a7 )
  {
    v9 = *(_QWORD **)(v8 + 136);
    for ( i = 0; ; ++i )
    {
      if ( i >= a7 )
      {
        return 0LL;
      }
      v11 = *((_DWORD *)v9 - 11);
      if ( (v11 & 0x2000) == 0 )
      {
        break;
      }
      if ( (_DWORD)v7 != ((v11 >> 6) & 0xF) )
      {
        WdLogSingleEntry4(3LL, (__int64)a2, v7, (*((_DWORD *)v9 - 11) >> 6) & 0xF, -1073741811LL);
        WdLogGlobalForLineNumber = 7200;
        return 3221225485LL;
      }
      v9 = (_QWORD *)*v9;
    }
    WdLogSingleEntry3(3LL, (__int64)a2, (__int64)(v9 - 6), -1073741811LL);
    WdLogGlobalForLineNumber = 7190;
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)a2, -1073741811LL);
    WdLogGlobalForLineNumber = 7177;
  }
  return 3221225485LL;
}
