/*
 * XREFs of ??0?$CDSA@UPATHTOAPPID@CControlPanelFolder@@@@QEAA@PEAU_DSA@@@Z @ 0x1800B6FE4
 * Callers:
 *     sub_1800011C0 @ 0x1800011C0 (sub_1800011C0.c)
 * Callees:
 *     <none>
 */

HDSA *CDSA<CControlPanelFolder::PATHTOAPPID>::CDSA<CControlPanelFolder::PATHTOAPPID>()
{
  CControlPanelFolder::s_dsaTemporaryAppId = 0LL;
  return &CControlPanelFolder::s_dsaTemporaryAppId;
}
