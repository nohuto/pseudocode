/*
 * XREFs of ?GrepCheckBitmapBits@@YAHAEAVXDCOBJ@@PEAXPEAU_DEVBITMAPINFO@@1PEAE@Z
 * Callers:
 *     NtGdiCheckBitmapBits
 * Callees:
 *     ??0COLORTRANSFORMOBJ@@QEAA@PEAX@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall GrepCheckBitmapBits(
        struct XDCOBJ *a1,
        __int64 a2,
        struct _DEVBITMAPINFO *a3,
        __int64 a4,
        unsigned __int8 *a5)
{
  unsigned int v9; // edi
  __int64 v10; // rbx
  __int64 v12; // [rsp+28h] [rbp-E0h]
  __int64 v13; // [rsp+40h] [rbp-C8h]
  __int64 v14; // [rsp+48h] [rbp-C0h]
  __int64 v15; // [rsp+50h] [rbp-B8h]
  __int64 v16; // [rsp+58h] [rbp-B0h] BYREF
  char v17; // [rsp+60h] [rbp-A8h]
  int v18; // [rsp+64h] [rbp-A4h]
  _BYTE v19[32]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+88h] [rbp-80h]
  _BYTE v21[160]; // [rsp+98h] [rbp-70h] BYREF

  v9 = 0;
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v21);
  if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v21, (__int64)a1, 0LL) )
  {
    v10 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
    if ( v10 )
    {
      if ( *(_QWORD *)(v10 + 3208) )
      {
        COLORTRANSFORMOBJ::COLORTRANSFORMOBJ((COLORTRANSFORMOBJ *)v19, a2);
        if ( v20 )
        {
          LODWORD(v15) = 0;
          LODWORD(v14) = 1;
          LODWORD(v13) = 0;
          LODWORD(v12) = 0;
          v16 = 0LL;
          v17 = 0;
          v18 = 0;
          SURFMEM::bCreateDIB((__int64)&v16, (__int64)a3, a4, 0LL, v12, 0LL, 0LL, v13, v14, v15);
          if ( v16 )
          {
            v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned __int8 *))(v10 + 3208))(
                   *(_QWORD *)(v10 + 1784),
                   *(_QWORD *)(v20 + 24),
                   (v16 + 24) & -(__int64)(v16 != 0),
                   a5);
          }
          SURFMEM::~SURFMEM((__int64)&v16);
        }
        SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v19);
      }
      else
      {
        EngSetLastError(0x57u);
      }
    }
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v21);
  return v9;
}
