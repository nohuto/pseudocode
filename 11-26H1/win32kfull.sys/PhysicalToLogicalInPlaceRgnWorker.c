/*
 * XREFs of PhysicalToLogicalInPlaceRgnWorker
 * Callers:
 *     ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 *     PhysicalToLogicalInPlaceRgn
 * Callees:
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     ?TransformRgn@@YAPEAUHRGN__@@PEAU1@PEAUtagXFORM@@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 */

__int64 __fastcall PhysicalToLogicalInPlaceRgnWorker(struct tagWND *a1, __int64 *a2, int a3)
{
  unsigned int v3; // edi
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v10; // rax
  float v11; // xmm6_4
  float v12; // xmm2_4
  float v13; // xmm3_4
  __int64 v14; // rax
  tagXFORM v15; // [rsp+20h] [rbp-48h] BYREF

  v3 = 0;
  if ( a3 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState() + 96) + 120LL) )
    {
      while ( a1 )
      {
        v6 = *((_QWORD *)a1 + 13);
        if ( v6 )
        {
          v7 = *((_QWORD *)a1 + 3);
          if ( v7 )
          {
            v8 = *(_QWORD *)(v7 + 8);
            if ( v8 )
            {
              if ( v6 == *(_QWORD *)(v8 + 24) )
              {
                break;
              }
            }
          }
        }
        if ( IsChildWindowDpiBoundary(a1) )
        {
          break;
        }
        a1 = (struct tagWND *)*((_QWORD *)a1 + 13);
      }
    }
    else
    {
      while ( a1 && !IsTopLevelWindow((__int64)a1) )
      {
        a1 = (struct tagWND *)*((_QWORD *)a1 + 13);
      }
    }
  }
  if ( (unsigned __int64)*a2 > 2 )
  {
    if ( a1 )
    {
      if ( *((_QWORD *)a1 + 27) )
      {
        if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
        {
          v10 = *((_QWORD *)a1 + 27);
          *(_QWORD *)&v15.eM12 = 0LL;
          v15.eM11 = 1.0 / *(float *)v10;
          v11 = 1.0 / *(float *)(v10 + 20);
          v15.eM22 = v11;
          v12 = COERCE_FLOAT(*(_DWORD *)(v10 + 48) ^ _xmm) / *(float *)v10;
          v15.eDx = v12;
          v13 = COERCE_FLOAT(*(_DWORD *)(v10 + 52) ^ _xmm) / *(float *)(v10 + 20);
          v15.eDy = v13;
          if ( v15.eM11 != 1.0 || v11 != 1.0 || v12 != 0.0 || v13 != 0.0 )
          {
            v14 = TransformRgn(*a2, &v15);
            if ( v14 )
            {
              v3 = 1;
              *a2 = v14;
            }
          }
        }
      }
    }
  }
  return v3;
}
