/*
 * XREFs of ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1800027A0
 * Callers:
 *     ?IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z @ 0x18000261C (-IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z.c)
 * Callees:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x1800026E8 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x1800028CC (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z @ 0x180002B88 (-_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z.c)
 *     ?_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x180002C5C (-_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z @ 0x1800043B8 (-Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x1802569CC (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 */

__int64 __fastcall CEnumHandlers::Next(
        CEnumHandlers *this,
        unsigned int a2,
        struct IAssocHandler **a3,
        unsigned int *a4)
{
  unsigned int v6; // esi
  unsigned int v8; // ebx
  BOOL v11; // r15d
  unsigned int v12; // [rsp+68h] [rbp+48h] BYREF
  struct CAssocHandler *v13; // [rsp+78h] [rbp+58h] BYREF

  v6 = 0;
  v8 = 0;
  v13 = 0LL;
  v12 = 0;
  memset_0(a3, 0, 8LL * a2);
  if ( a2 )
  {
    do
    {
      if ( !(unsigned int)CEnumHandlers::_NextDefault(this, &v13) )
        break;
      CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
      v8 = v12;
    }
    while ( v12 < a2 );
    if ( v8 < a2 )
    {
      do
      {
        if ( !(unsigned int)CDefaultProgramsMatches::Next((CEnumHandlers *)((char *)this + 24), &v13) )
          break;
        CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
        v8 = v12;
      }
      while ( v12 < a2 );
      if ( v8 < a2 )
      {
        do
        {
          if ( !(unsigned int)CEnumHandlers::_NextOpenWithList(this, (CEnumHandlers *)((char *)this + 80), &v13) )
            break;
          CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
          v8 = v12;
        }
        while ( v12 < a2 );
        if ( v8 < a2 )
        {
          do
          {
            if ( !(unsigned int)CEnumHandlers::_NextOpenWithList(this, (CEnumHandlers *)((char *)this + 96), &v13) )
              break;
            CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
            v8 = v12;
          }
          while ( v12 < a2 );
          if ( v8 < a2 )
          {
            do
            {
              v11 = 0;
              v13 = 0LL;
              if ( !*((_DWORD *)this + 162) )
                break;
              while ( !v11 )
              {
                if ( (unsigned int)CMRUEnumHandlers::Next((CEnumHandlers *)((char *)this + 112)) )
                  v11 = (int)_CreateAssocHandler(3u, *((_QWORD *)this + 2), (__int64)this + 124, &v13) >= 0;
                else
                  *((_DWORD *)this + 162) = 0;
                if ( !*((_DWORD *)this + 162) )
                {
                  if ( !v11 )
                    goto LABEL_27;
                  break;
                }
              }
              CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
              v8 = v12;
            }
            while ( v12 < a2 );
LABEL_27:
            if ( v8 < a2 )
            {
              do
              {
                if ( !(unsigned int)CEnumHandlers::_NextOpenWithList(this, (CEnumHandlers *)((char *)this + 656), &v13) )
                  break;
                CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
                v8 = v12;
              }
              while ( v12 < a2 );
              if ( v8 < a2 )
              {
                do
                {
                  if ( !(unsigned int)CEnumHandlers::_NextOpenWithList(
                                        this,
                                        (CEnumHandlers *)((char *)this + 672),
                                        &v13) )
                    break;
                  CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
                  v8 = v12;
                }
                while ( v12 < a2 );
                if ( v8 < a2 )
                {
                  do
                  {
                    if ( !(unsigned int)CEnumHandlers::_NextOpenWithList(
                                          this,
                                          (CEnumHandlers *)((char *)this + 688),
                                          &v13) )
                      break;
                    CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
                    v8 = v12;
                  }
                  while ( v12 < a2 );
                  while ( v8 < a2
                       && (unsigned int)CEnumHandlers::_NextOpenWithList(
                                          this,
                                          (CEnumHandlers *)((char *)this + 704),
                                          &v13) )
                  {
                    CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
                    v8 = v12;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( a4 )
    *a4 = v8;
  LOBYTE(v6) = v8 == 0;
  return v6;
}
