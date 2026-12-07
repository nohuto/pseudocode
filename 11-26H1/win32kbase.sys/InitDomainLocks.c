/*
 * XREFs of ?InitDomainLocks@@YAJXZ
 * Callers:
 *     InitCreateUserCrit
 * Callees:
 *     ?LockInitialize@tagDomLock@@QEBAJXZ
 */

int __fastcall InitDomainLocks(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  int result; // eax

  UserSessionState = W32GetUserSessionState(a1, a2);
  *(_QWORD *)(UserSessionState + 43624) = 0LL;
  *(_QWORD *)(UserSessionState + 43632) = 0LL;
  *(_DWORD *)(UserSessionState + 43640) = 0;
  *(_QWORD *)(UserSessionState + 43648) = 0LL;
  *(_QWORD *)(UserSessionState + 43656) = 0LL;
  *(_DWORD *)(UserSessionState + 43664) = 0;
  *(_QWORD *)(UserSessionState + 43672) = 0LL;
  *(_QWORD *)(UserSessionState + 43680) = 0LL;
  *(_DWORD *)(UserSessionState + 43688) = 0;
  *(_QWORD *)(UserSessionState + 43696) = 0LL;
  result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43440));
  if ( result >= 0 )
  {
    result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43448));
    if ( result >= 0 )
    {
      result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43456));
      if ( result >= 0 )
      {
        result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43472));
        if ( result >= 0 )
        {
          result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43480));
          if ( result >= 0 )
          {
            result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43488));
            if ( result >= 0 )
            {
              result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43496));
              if ( result >= 0 )
              {
                result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43504));
                if ( result >= 0 )
                {
                  result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43512));
                  if ( result >= 0 )
                  {
                    result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43520));
                    if ( result >= 0 )
                    {
                      result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43528));
                      if ( result >= 0 )
                      {
                        result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43536));
                        if ( result >= 0 )
                        {
                          result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43544));
                          if ( result >= 0 )
                          {
                            result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43552));
                            if ( result >= 0 )
                            {
                              result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43568));
                              if ( result >= 0 )
                              {
                                result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43560));
                                if ( result >= 0 )
                                {
                                  result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43576));
                                  if ( result >= 0 )
                                  {
                                    result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43584));
                                    if ( result >= 0 )
                                    {
                                      result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43592));
                                      if ( result >= 0 )
                                      {
                                        result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43600));
                                        if ( result >= 0 )
                                        {
                                          result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43608));
                                          if ( result >= 0 )
                                          {
                                            result = tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43616));
                                            if ( result >= 0 )
                                            {
                                              return tagDomLock::LockInitialize((tagDomLock *)(UserSessionState + 43464));
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
