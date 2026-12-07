/*
 * XREFs of ?bDelete@COLORTRANSFORMOBJ@@QEAAHAEAVXDCOBJ@@@Z
 * Callers:
 *     ?hCreate@COLORTRANSFORMOBJ@@QEAAPEAXAEAVXDCOBJ@@PEAUtagLOGCOLORSPACEW@@PEAXK2K2K@Z
 *     NtGdiDeleteColorTransform
 *     XDCOBJ_vCleanupColorTransformWrap
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bAllowDDICall@PDEVOBJ@@QEBAHXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall COLORTRANSFORMOBJ::bDelete(COLORTRANSFORMOBJ *this, struct XDCOBJ *a2)
{
  __int64 *v2; // rax
  unsigned int v3; // edi
  __int64 v6; // r15
  __int64 v7; // rbp
  __int64 v8; // rbx
  unsigned int (__fastcall *v9)(_QWORD, __int64); // rax
  _QWORD *v10; // rdx
  _QWORD *v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 v15; // [rsp+20h] [rbp-D8h]
  __int64 v16; // [rsp+28h] [rbp-D0h]
  _BYTE v17[160]; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+100h] [rbp+8h] BYREF

  v2 = (__int64 *)*((_QWORD *)this + 4);
  v3 = 0;
  if ( v2 )
  {
    v6 = *v2;
    LOBYTE(v16) = 14;
    LODWORD(v15) = 1;
    if ( (unsigned int)HmgRemoveObject(*((_QWORD *)a2 + 2), *v2, 0LL, 1LL, v15, v16, 0LL) )
    {
      v7 = *(_QWORD *)(*((_QWORD *)this + 4) + 24LL);
      if ( v7 )
      {
        v8 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
        v18 = v8;
        if ( v8 )
        {
          if ( (*(_DWORD *)(v8 + 40) & 0x8000) == 0 || (unsigned int)PDEVOBJ::bAllowDDICall((PDEVOBJ *)&v18) )
          {
            DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v17, (struct PDEVOBJ *)&v18);
            v9 = *(unsigned int (__fastcall **)(_QWORD, __int64))(v8 + 3200);
            if ( v9 )
            {
              if ( v9(*(_QWORD *)(v8 + 1784), v7) || (*(_DWORD *)(v8 + 40) & 0x8000) != 0 )
              {
                *(_QWORD *)(*((_QWORD *)this + 4) + 24LL) = 0LL;
              }
            }
            else
            {
              EngSetLastError(0x57u);
            }
            DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v17);
          }
          else
          {
            *(_QWORD *)(*((_QWORD *)this + 4) + 24LL) = 0LL;
          }
        }
      }
      if ( !*(_QWORD *)(*((_QWORD *)this + 4) + 24LL) )
      {
        v10 = *(_QWORD **)(*(_QWORD *)a2 + 2080LL);
        if ( v10 )
        {
          v11 = *(_QWORD **)(*(_QWORD *)a2 + 2080LL);
          while ( v10 )
          {
            v12 = v10 + 1;
            if ( *v10 == v6 )
            {
              v13 = (_QWORD *)*v12;
              if ( v11 == v10 )
              {
                *(_QWORD *)(*(_QWORD *)a2 + 2080LL) = v13;
              }
              else
              {
                v11[1] = v13;
              }
              Win32FreePool(v10);
              break;
            }
            v11 = v10;
            v10 = (_QWORD *)*v12;
          }
        }
        FreeObject(*((_QWORD *)a2 + 2), *((_QWORD *)this + 4), 14LL);
        *((_QWORD *)this + 4) = 0LL;
      }
    }
    return 1;
  }
  return v3;
}
